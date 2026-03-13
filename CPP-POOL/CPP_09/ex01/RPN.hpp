#ifndef RPN_HPP
#define RPN_HPP
#include <iostream>
#include <exception>
#include <stack>
#include <sstream>
#include <list>

class RPN{
    private:
        std::string arg;
        std::stack<double,std::list<double> > stack;
        bool checkValidSyntax();

    public:
        RPN();
        ~RPN();
        RPN(const RPN& other);
        RPN& operator=(const RPN& other);
        RPN(std::string _arg);
        void applyRPN();
};

#endif