#include "ScalarConverter.hpp"
#include <string>
#include <cstdlib>
#include <sstream>
#include <cmath>
#define CHAR 1
#define INT 2
#define FLOAT 3
#define DOUBLE 4

ScalarConverter::ScalarConverter(){
    std::cout << "Default ScalarConverter Constructor called !" << std::endl;
}

bool isAllDigit(const std::string &value)
{
    if(!isdigit(value[0]) && value[0] != '-' && value[0] != '+')
        return false;
    for (int i = 1; value[i];i++)
    {
        if(!isdigit(value[i]))
            return false;
    }
    return true;
}
bool isFraction(const std::string &value, bool db)
{
    int count_dots = 0;
    char c;
    if(value == "-inf" || value == "+inf" || value == "nan")
        return true;
    if(value[0] == '.')
        return false;
    if(!(value[0] == '+' || value[0] == '-' || isdigit(value[0])))
        return false;
    if(!db && value.length() > 0 && value[value.length() -1] != 'f')
        return false;
   for(int i = 1;value[i];i++)
    {
        c = value[i];
        if(c == '.')
            count_dots++;
        if(count_dots == 2)
            return false;
        if(!isdigit(c) && c!= '.' && c != 'f')
            return false;
        if(c == 'f' && db)
            return false;
        if(c == 'f' && value[i+1])
            return false;
    }
    return true;
}

bool checkFraction(double value)
{
    return value != floor(value);
}
bool setCharValues(char c)
{
    std::cout << "char: ";
    if(!isprint(c))
        std::cout << "Non displayable "<< std::endl;
    else
        std::cout << '\''<< c  << '\'' << std::endl;
    std::cout << "int: "<<static_cast<int>(c) << std::endl;
    std::cout << "float: "<<static_cast<float>(c) << ".0f"<< std::endl;
    std::cout << "double: "<<static_cast<double> (c) << ".0"<<  std::endl;
    return true;
}
bool setIntigerValues(int i)
{
    std::cout << "char: ";
    if(static_cast<unsigned int> (i) > 255)
        std::cout << "impossible" << std::endl;
    else if(!isprint(i))
        std::cout << "Non displayable "<< std::endl;
    else
        std::cout << "'" << static_cast<char> (i) << "'" << std::endl;
    std::cout << "int: "<< i << std::endl;
    std::cout << "float: "<<static_cast<float>(i) << ".0f"<< std::endl;
    std::cout << "double: "<<static_cast<double> (i) << ".0"<<  std::endl;
    return true;
}
bool setFloatValues(float f)
{
    std::cout << "char: ";
    if(static_cast<unsigned int> (f) > 255)
        std::cout << "impossible" << std::endl;
    else if(!isprint(static_cast<unsigned int> (f)))
        std::cout << "Non displayable "<< std::endl;
    else
        std::cout << "'" << static_cast<char> (f) << "'" << std::endl;
    std::cout << "int: "<<static_cast<int>(f) << std::endl;
    std::cout << "float: "<<(f);
    if(!checkFraction(f))
        std::cout << ".0f"<< std::endl;
    else
        std::cout << "f" << std::endl;
    std::cout << "double: "<< static_cast<double>(f);
    if(!checkFraction(f))
        std::cout << ".0"<< std::endl;
    else
        std::cout << std::endl;
    return true;
}
bool setDoubleValues(double d)
{
    
    std::cout << "char: ";
    if(static_cast<unsigned int> (d) > 255)
        std::cout << "impossible" << std::endl;
    else if(!isprint(static_cast<unsigned int> (d)))
        std::cout << "Non displayable "<< std::endl;
    else
        std::cout << "'" << static_cast<char> (d) << "'" << std::endl;
    std::cout << "int: "<<static_cast<int>(d) << std::endl;
    std::cout << "float: "<<static_cast<float>(d);
    if(!checkFraction(d))
        std::cout << ".0f"<< std::endl;
    else
        std::cout << "f" << std::endl;
    std::cout << "double: "<< d;
    if(!checkFraction(d))
        std::cout << ".0"<< std::endl;
    else
        std::cout << std::endl;
    return true;
}

bool pseudo_literals(std::string input)
{
    if(input == "inf" || input == "+inf" || input == "-inf" || input == "nan")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible"<< std::endl;
        std::cout << "float: "<< input << "f"<< std::endl;
        std::cout << "double: "<< input <<  std::endl;
        return true;
    }
    if(input == "inff" || input == "+inff" || input == "-inff" || input == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible"<< std::endl;
        std::cout << "float: "<< input << std::endl;
        std::cout << "double: "<< input.erase(input.length() - 1,input.length() - 1) <<  std::endl;
        return true;
    }
    return false;
}
void ScalarConverter::convert(std::string &value)
{
    char c;
    (void)c;
    float f;
    int i;
    (void)i;
    double d;
    int token;
    if(pseudo_literals(value))
        return;
    if(!value[0] || (value.length() == 1 && !isdigit(value[0])))
    {
        c = value[0];
        token = CHAR;
    }
    else if(isAllDigit(value))
    {
        i = atoi(value.c_str());
        token = INT;
    }
    else if(isFraction(value,false))
    {
        std::stringstream ss(value);
        ss >> f;
        token = FLOAT; 
    }
    else if(isFraction(value,true))
    {
        std::stringstream ss(value);
        ss >> d;
        token = DOUBLE;
    }
    else
    {
        std::cout << "Invalid input" << std::endl;
        return;
    }

    switch(token)
    {
        case CHAR:
            setCharValues(c);
            break;
        case INT:
            setIntigerValues(i);
            break;
        case FLOAT:
            setFloatValues(f);
            break;
        case DOUBLE:
            setDoubleValues(d);
            break;
    }

}