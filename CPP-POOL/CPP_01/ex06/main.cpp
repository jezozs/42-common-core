

#include "Harl.hpp"

int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cerr << "Invalid argement" << std::endl;
        return(1);
    }
    Harl harl;
    std::string level(av[1]);
    std::string levels[] = {"DEBUG","INFO","WARNING","ERROR",""};
    int i = 0;
    while(i < 5)
    {
        if(levels[i++] == level)
            break;
    }
    switch (i)
    {
        case 1:
            harl.complain(levels[0]);
            /* FALLTHROUGH */
        case 2:
            harl.complain(levels[1]);
            // fall through
        case 3:
            harl.complain(levels[2]);
            // fall through
        case 4:
            harl.complain(levels[3]);
            break;
    default:
        std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
        break;
    }
}