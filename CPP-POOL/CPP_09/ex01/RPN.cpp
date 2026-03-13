#include "RPN.hpp"


RPN::RPN(){

}

RPN::~RPN(){
    
}

RPN::RPN(const RPN& other){
    *this = other;
}

RPN& RPN::operator=(const RPN& other){
    if(this == &other)
    {
        arg= other.arg;
        stack = other.stack;
    }
    return *this;
}

int count_digit(std::string str)
{
    int i = 0;
    int count = 0;
    while(str[i] == '0')
        i++;
    while(std::isdigit(str[i++]))
        count++;
    return count;
}

bool  RPN::checkValidSyntax()
{
    std::string valid_operations = "+-/*";
    for(int i = 0;arg[i];i++)
    {
        if(valid_operations.find(arg[i]) == std::string::npos 
                && !std::isdigit(arg[i]) && !std::isspace(arg[i]))
            return true;
        if(std::isdigit(arg[i]) && count_digit(arg.substr(i)) > 1)
            return true;
        
        if(valid_operations.find(arg[i]) != std::string::npos 
            && ((arg[i+1] != ' ' && arg[i+1] != 0) || !i || std::isdigit(arg[i -1])))
            return true;
    }
    return false;
}

void RPN::applyRPN()
{
    std::stringstream str(arg);
    std::string word;
    std::string operations = "+-/*";
    
    while(str >> word)
    {
        if(std::isdigit(word[0]))
            stack.push(atoi(word.c_str()));
        if(operations.find(word[0]) != std::string::npos)
        {
            if(stack.size() < 2)
                throw std::runtime_error("Error");
            double number1 = stack.top();
            stack.pop();
            double number2 = stack.top();
            stack.pop();
            double result;
            if(word[0] == '+')
                result = number2 + number1;
            if(word[0] == '-')
                result = number2 - number1;
            if(word[0] == '/')
            {
                if(number1 == 0)
                    throw std::runtime_error("Error");
                result = number2 / number1;
            }
            if(word[0] == '*')
                result = number2 * number1;
            if(result > INT_MAX || result < INT_MIN)
                throw std::runtime_error("Error");
            stack.push(result);
        }
    }
    if(stack.size() != 1)
        throw std::runtime_error("Error");
    std::cout << stack.top() << std::endl;
}

RPN::RPN(std::string _arg):arg(_arg)
{
    if(checkValidSyntax())
        throw std::runtime_error("Error");
    applyRPN();
}

