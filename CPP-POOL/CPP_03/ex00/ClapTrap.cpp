
#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    std::cout << "ClapTrap Default constructor called" << std::endl;
    name = "unknown";
    hit_points = 10;
    energy_points = 10;
    attack_damage = 0;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "ClapTrap Copy constructor called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap Destructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
    std::cout << "ClapTrap Parameterized Constructor called" << std::endl;
    this->name = name;
    hit_points = 10;
    energy_points = 10;
    attack_damage = 0;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
    return *this;
}

void ClapTrap::attack(const std::string& target)
{
    if(energy_points && hit_points)
    {
        std::cout << "ClapTrap " << name << " attacks "<< target <<", causing "<< attack_damage <<" points of damage!" <<std::endl;
        energy_points--;
    }
    else if(!energy_points && !hit_points)
        std::cout << "ClapTrap " << name << " has no energy and no hit points" <<std::endl;
    else if(!energy_points)
        std::cout << "ClapTrap " << name << " has no energy points" <<std::endl;
    else if(!hit_points)
        std::cout << "ClapTrap " << name << " has no hit points" <<std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if(hit_points)
    {
        hit_points-=amount;
        if(hit_points < 0)
            hit_points = 0;
        std::cout << "ClapTrap "<<name<<" toke " << amount << " damage, and left with " << hit_points << " hit points" << std::endl;
    }
    else
        std::cout << "ClapTrap " <<name << " already has no hit points" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if(energy_points)
    {
        hit_points+=amount;
        std::cout << "ClapTrap "<<name<<" repaired it self, it regains " << amount << " hit points" << std::endl;
        energy_points--;
    }
    else
        std::cout << "ClapTrap " <<name << " cant repaired it self, it has no energy points" << std::endl;
}