
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"


int main()
{
    Base *t = new A();

    identify(t);
    identify(*t);
    delete(t);
    identify(generate());
    identify(*generate());

}