
#include "Animal.hpp"


Animal::Animal()
{
    std::cout << "Animal default constructor called" << std::endl;
    type = "Animal";
}

Animal::Animal(const Animal& other)
{
    std::cout << "Animal copy constructor called" << std::endl;
    if(this != &other)
    {
       this->type = other.type;
    }
}

Animal::~Animal()
{
    std::cout << "Animal destructor called" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
    std::cout << "Animal copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return *this;
}

void Animal::makeSound() const
{
    std::cout << ">> Sound of an Animal" << std::endl;
}

std::string Animal::getType() const
{
    return type;
}