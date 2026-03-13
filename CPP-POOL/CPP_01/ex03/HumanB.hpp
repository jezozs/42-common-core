#ifndef HUMAN_B_HPP
#define HUMAN_B_HPP

#include "Weapon.hpp"

class HumanB{
    private:
        std::string name;
        Weapon      *weapon;
    public:
        HumanB(std::string set_name);
        void setWeapon(Weapon &set_weapon);
        void attack();
};

#endif