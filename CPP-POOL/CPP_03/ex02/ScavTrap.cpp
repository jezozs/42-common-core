
#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
    : ClapTrap()
{
    std::cout << "ScavTrap Default constructor called" << std::endl;
    name = "unknown";
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
}

ScavTrap::ScavTrap(const ScavTrap& other)
    : ClapTrap(other)
{
    std::cout << "ScavTrap Copy constructor called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap Destructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name)
    : ClapTrap(name)
{
    std::cout << "ScavTrap Parameterized Constructor called" << std::endl;
    this->name = name;
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->attack_damage = other.attack_damage;
        this->energy_points = other.energy_points;
    }
    return *this;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap "<< name <<" is now in Gate keeper mode" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if(energy_points && hit_points)
    {
        std::cout << "ScavTrap " << name << " attacks "<< target <<", causing "<< attack_damage <<" points of damage!" <<std::endl;
        energy_points--;
    }
    else if(!energy_points && !hit_points)
        std::cout << "ScavTrap " << name << " has no energy and no hit points" <<std::endl;
    else if(!energy_points)
        std::cout << "ScavTrap " << name << " has no energy points" <<std::endl;
    else if(!hit_points)
        std::cout << "ScavTrap " << name << " has no hit points" <<std::endl;
}