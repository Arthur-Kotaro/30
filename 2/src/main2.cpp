#include <cstddef>
#include <iostream>
#include <string>
#include "cpr/cpr.h"

#define DEBUG

std::string getStringFromTag(std::string &sourceString, std::string tag)
{
    int start = sourceString.find('<' + tag + '>') + tag.length() + 2;
    if(start == std::string::npos)
    {
        std::cout << "Tag " << '<' + tag + '>' << " is not found.\n";
        //char *null_str = NULL;
        //return (std::string)(null_str);
        return "";
    }
    std::string result = sourceString.substr(start);
    int end = result.find("</" + tag + '>');
    if(end == std::string::npos)
    {
        std::cout << "Closing tag " << "/<" + tag + '>' << " is not found.\n";
        //char *null_str = NULL;
        //return (std::string)(null_str);
        return "";
    }
    result = result.substr(0, end);
    return result;
}

int main()
{
    cpr::Response resp = cpr::Get(cpr::Url("http://httpbin.org/html"), cpr::Header({{"Accept", "text/html"}}));
    std::string strFound = getStringFromTag(resp.text, "h1");
    if(!strFound.empty())
        std::cout << "Page header: " << strFound << std::endl;
#ifdef DEBUG
    std::cout << std::endl << "********* DEBUG **********"<< resp.text;
#endif
    
    
    return 0;
}
