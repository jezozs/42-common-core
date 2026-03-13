
#include "ScalarConverter.hpp"
#include <exception>

int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cout << "invalid argements" << std::endl;
        return 1;
    }
    std::string input = av[1];
    try
    {
        ScalarConverter::convert(input);
    }
    catch(const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}