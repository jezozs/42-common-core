
#include "Span.hpp"
#include <ctime>
#include <cstdlib>
#include <list>
int main()
{
    Span nums(100);
    srand(time(NULL));
    for(int i = 0; i < rand() % 100 ; i++)
    {
        try
        {
            int num = rand() % 100;
            nums.addNumber(num);
            std::cout << "["<< num << "]";
        }
        catch(std::exception &e)
        {
            std::cout << e.what() << std::endl;
            break;
        }

    }
    std::cout << std::endl;
    try
    {
        std::cout << "short: " << nums.shortestSpan()<<std::endl;
        std::cout << "LG: " << nums.longestSpan()<<std::endl;
    }
    catch(std::exception &e){
            std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;
    std::list<int> array;
    for(int i = 0; i < rand() % 100 ; i++)
    {
        try
        {
            int num = rand() % 100;
            array.push_back(num);
            std::cout << "["<< num << "]";
        }
        catch(std::exception &e)
        {
            std::cout << e.what() << std::endl;
            break;
        }
    }
    std::cout << std::endl;
    Span nums2(100);
    nums2.addNumbers(array.begin(),array.end());
    try
    {
        std::cout << "short: " << nums2.shortestSpan()<<std::endl;
        std::cout << "LG: " << nums2.longestSpan()<<std::endl;
    }
    catch(std::exception &e){
            std::cout << e.what() << std::endl;
    }
}