
#include "iter.hpp"
#include <iostream>

void set_first_char(std::string &str)
{
    str[0] = '5';
}
void print(std::string &str)
{
    std::cout << str << std::endl;
}
int main()
{
    std::string array[10];
    for(int i = 0;i< 10;i++)
    {
        if(i % 2)
            array[i] = "000000";
        else
            array[i] = "111111";
    }
    iter(array,10,set_first_char);
    iter(array,10,print);
}