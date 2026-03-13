
#include "AMateria.hpp"

AMateria::AMateria()
{
    //std::cout << "AMateria default constructor called" << std::endl;
    this->type = "uknown";
}

AMateria::AMateria(const AMateria& other)
{
    //std::cout << "AMateria copy constructor called" << std::endl;
    if(this != &other)
    {
       this-> type = other.type;
    }
}

AMateria::~AMateria()
{
    //std::cout << "AMateria destructor called" << std::endl;
}

AMateria& AMateria::operator=(const AMateria& other)
{
    //std::cout << "AMateria copy assignment operator called" << std::endl;
    if(this != &other)
    {
       this-> type = other.type;
    }
    return *this;
}

AMateria::AMateria(std::string const & type)
{
    //std::cout << "AMateria Parameterized Constructor called" << std::endl;
    this->type = type;
}

std::string const & AMateria::getType() const
{
    return this->type;
}

void AMateria::use(ICharacter& target)
{
    std::cout << "* do nothing to "<< target.getName()<<" *" << std::endl;
}