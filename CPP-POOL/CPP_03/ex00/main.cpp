
#include "ClapTrap.hpp"


int main()
{
    ClapTrap yoyo("yoyo");

    yoyo.attack("toto");
    yoyo.takeDamage(15);
    yoyo.takeDamage(15);
    yoyo.takeDamage(15);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);
    yoyo.beRepaired(20);

    yoyo.takeDamage(15);
    yoyo.takeDamage(15);
    yoyo.attack("toto");
}