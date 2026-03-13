
#include "easyfind.hpp"
#include <vector>
int main()
{
    std::vector<int> arr;
    for(int i = 0; i < 10 ; i++)
    {
        arr.push_back(i);
    }
    try
    {
        easyfind(arr,9);
        std::cout << "found it! " << std::endl;
        easyfind(arr,10);
    }
    catch(const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}