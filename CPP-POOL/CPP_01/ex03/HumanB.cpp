

#include "HumanB.hpp"


HumanB::HumanB(std::string set_name){
    name = set_name;
    weapon = NULL;
}
void HumanB::setWeapon(Weapon &set_weapon){
    weapon = &set_weapon;
}
void HumanB::attack()
{
    if(!weapon)
        std::cout << name << " isnt armed" << std::endl;
    else
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}
