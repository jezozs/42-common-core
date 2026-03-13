
#include "MateriaSource.hpp"


MateriaSource::MateriaSource()
{
    //std::cout << "MateriaSource default constructor called" << std::endl;
    for(int i = 0; i < 4 ; i++)
        this->materias[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
    //std::cout << "MateriaSource copy constructor called" << std::endl;
    if(this != &other)
    {
        for(int i = 0 ; i < 4 ; i++)
        {
            if(other.materias[i])
                this->materias[i] = other.materias[i]->clone();
            else
                this->materias[i] = NULL;
        }
    }
}

MateriaSource::~MateriaSource()
{
    //std::cout << "MateriaSource destructor called" << std::endl;
    for(int i = 0; i < 4 ; i++)
    {
        delete this->materias[i];
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
    //std::cout << "MateriaSource copy assignment operator called" << std::endl;
    if(this != &other)
    {
        for(int i = 0 ; i < 4 ; i++)
        {
            delete this->materias[i];
            if(other.materias[i])
                this->materias[i] = other.materias[i]->clone();
            else
                this->materias[i] = NULL;
        }
    }
    return *this;
}

void MateriaSource::learnMateria(AMateria* materia)
{
    int i = 0;
    while(i < 4 && this->materias[i])
        i++;
    if(i == 4)
        return ;
    this->materias[i] = materia;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
    for(int i = 0; i < 4;i++)
    {
        if(materias[i] && materias[i]->getType() == type)
            return(materias[i]->clone());
    }
    return NULL;
}