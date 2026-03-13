
#include "Zombie.hpp"
#include <exception>

Zombie* newZombie( std::string name )
{
    Zombie *newZombie;
    try{
        newZombie = new Zombie;}
    catch(std::exception& e){
        return(NULL);}
    newZombie->setName(name);
    return (newZombie);
}