
#include "Point.hpp"

int main( void ) {
    // use https://planetcalc.com/8108/ for tests

    Point a(7, 0); Point b(0, 1); Point c(2, 0); 
    Point p(15, 0.5);
    if(bsp(a, b, c, p))
        std::cout << "true" << std::endl;
    else
        std::cout << "false" << std::endl;
}