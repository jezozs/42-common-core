#include "Array.hpp"
#include <cstdlib>

int main()
{
    Array<std::string> t(15);

    t[5] = "hello";
    std::cout << t[5] << std::endl;
    try
    {
        t[100] = "hello";
    }
    catch(const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}