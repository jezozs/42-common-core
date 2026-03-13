
#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
    : ClapTrap(), ScavTrap() , FragTrap() 
{
    std::cout << "DiamondTrap Default constructor called" << std::endl;
    name = "unknown";
    hit_points = FragTrap::hit_points;
    energy_points = 50;
    attack_damage = 30;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
    :ClapTrap(other) , ScavTrap(other) , FragTrap(other)
{
    std::cout << "DiamondTrap Copy constructor called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap Destructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string _name)
    :ScavTrap(_name+"_clap_name"),FragTrap(_name+"_clap_name")
{
    std::cout << "DiamondTrap Parameterized Constructor called" << std::endl;
    this->name = _name;
    hit_points = FragTrap::hit_points;
    energy_points = 50;
    attack_damage = 30;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    std::cout << "DiamondTrap Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
    return *this;
}


void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name is " << name;
    std::cout << " and his ClapTrap name is " << ClapTrap::name << std::endl;
    
}