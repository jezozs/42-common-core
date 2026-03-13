#include "Base.hpp"
#include <ctime>
#include <cstdlib>
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base()
{
    std::cout << "Base: Default Destructor called !" << std::endl;
}

Base* generate(void)
{
    srand(time(NULL));
    int n = rand() % 3;
    if(n == 0)
        return new A();
    if(n == 1)
        return new B();
    else
        return new C();
}

void identify(Base* p)
{
    std::cout << "the actual type of the object pointed to by is: ";
    if(dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if(dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if(dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
    else if(dynamic_cast<Base*>(p))
        std::cout << "Base" << std::endl;
}

void identify(Base& p)
{
    std::cout << "the actual type of the object pointed to by is: ";
    try
    {
        dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
    }
    catch(const std::exception &e){}
    try
    {
        dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
    }
    catch(const std::exception &b){}
    try
    {
        dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
    }
    catch(const std::exception &b){
        std::cout << "Base" << std::endl;
    }

}