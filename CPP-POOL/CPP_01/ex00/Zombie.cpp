
#include "Zombie.hpp"

Zombie::Zombie()
{
    name = "Unknown";
}
void Zombie::setName(std::string zname)
{
    name = zname;
}
Zombie::~Zombie()
{
    std::cout << name << ": Hhhaaaagghhh..." << std::endl;
}
void Zombie::announce( void )
{
    std::cout << name <<": BraiiiiiiinnnzzzZ..." << std::endl;
}
