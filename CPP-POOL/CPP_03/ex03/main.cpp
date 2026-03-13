
#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap jojo("jojo");
    DiamondTrap lolo(jojo);
    jojo.attack("koko");
    lolo.whoAmI();
    jojo.takeDamage(1999);
    jojo.beRepaired(10);
    jojo.beRepaired(10);
    jojo.takeDamage(15);
    jojo.guardGate();
    jojo.highFivesGuys();
}