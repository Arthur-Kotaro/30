#include <iostream>
#include <string>
#include <map>
#include <utility>
#include "cpr/cpr.h"

#define DEBUG

enum RequestType {GET, POST};

const std::string get_page = "http://httpbin.org/get";
const std::string post_page = "http://httpbin.org/post";

class RequestData
{
    std::map<std::string, std::string> headersRoster;

    void clearData() { headersRoster.clear(); }

    public:
    void addHeader(std::string &HeaderName, std::string &HeaderValue)
    {
        auto pair = std::make_pair(HeaderName,HeaderValue);
        auto it = headersRoster.find(HeaderName);
        if(it == headersRoster.end()) headersRoster.insert(pair);
        else it->second = HeaderValue;
#ifdef DEBUG
        std::cout << "Pair header name: " << it->first << " value:  " << it->second << "added." << std::endl;
#endif
    }
    std::string addHeaderToURL()
    {
        if(headersRoster.empty()) return "";
        std::string result = "?";
        for(auto item : headersRoster)
        {
            result += item.first;
            result += '=';
            result += item.second;
            result += '&';
        }
        if(result[result.length() - 1] == '&') result.resize(result.length() - 1);
    return result;
}
    void submitRequest(RequestType chosenType)
    {
        cpr::Response resp;
        if(chosenType == POST)
        {
            cpr::Payload pLoad({});
            for (auto item : headersRoster)
                pLoad.Add(*(new cpr::Pair(item.first.c_str(), item.second.c_str())));
            resp = cpr::Post(cpr::Url(post_page), cpr::Payload(pLoad));
            std::cout << "Post";
        }
        else if (chosenType == GET)
        {
            resp = cpr::Get(cpr::Url(get_page + addHeaderToURL()));
            std::cout << "Get";
        }
        std::cout << " request is sent. Its response:\n" << resp.text << std::endl;
        clearData();
    } 
};

int main()
{
    std::string input_str, last_str;
    bool firstStr = true;
    RequestData requestExample;
    do {
        std::cout << "Enter pair of header and value or request (get/post) or \"exit\" : ";
        std::cin >> input_str;
        if(input_str == "exit")         break;
        else if(input_str == "get")     requestExample.submitRequest(GET);
        else if(input_str == "post")    requestExample.submitRequest(POST);
        else
        {
            if(firstStr)
            {
                last_str = input_str;
                firstStr = false;        
            }
            else
            {
                requestExample.addHeader(last_str, input_str);
                firstStr = true;
            }
        };
    } while(true);
    return 0;
}
