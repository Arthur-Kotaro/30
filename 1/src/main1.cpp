#include <iostream>
#include <string>
#include <cpr/cpr.h>


int main() {
    std::string inputStr;
    do {
        std::cout << "Enter command (get/put/post/detete/patch): ";
        std::cin >> inputStr;
        if(inputStr == "get")
        {
            cpr::Response r = cpr::Get(cpr::Url("http://httpbin.org/get"));
            std::cout << r.text << std::endl;
        }
        else if (inputStr == "put")
        {
            cpr::Response r = cpr::Put(cpr::Url("http://httpbin.org/put"));
            std::cout << r.text << std::endl;
        } 
        else if (inputStr == "post")
        {
            cpr::Response r = cpr::Post(cpr::Url("http://httpbin.org/post"));
            std::cout << r.text << std::endl;
        }
        else if (inputStr == "delete")
        {
            cpr::Response r = cpr::Delete(cpr::Url("http://httpbin.org/delete"));
            std::cout << r.text << std::endl;
        }
        else if (inputStr == "patch")
        {
            cpr::Response r = cpr::Patch(cpr::Url("http://httpbin.org/patch"));
            std::cout << r.text << std::endl;
        }
        else if(inputStr == "exit")
            break;
        else
        {
            std::cout << "Wrong input. Try again.\n";
            continue;    
        }
    } while (true);
    return 0;
}
