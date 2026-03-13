
#include "Character.hpp"

Character::Character()
{
    //std::cout << "Character default constructor called" << std::endl;
    for(int i = 0; i< 4; i++)
        materia[i] = NULL;
    un_materia = new AMateria*[1];
    un_materia[0] = NULL;
}

Character::Character(const Character& other)
{
    //std::cout << "Character copy constructor called" << std::endl;
    if(this != &other)
    {
        this -> name = other.name;
        for(int i = 0 ; i < 4 ; i++)
        {
            if(other.materia[i])
                this->materia[i] = other.materia[i]->clone();
            else
                this->materia[i] = NULL;
        }
        un_materia = new AMateria*[1];
        un_materia[0] = NULL;
    }
}

Character::~Character()
{
    //std::cout << "Character destructor called" << std::endl;
    for(int i = 0; i < 4; i++)
        delete this->materia[i];
    int i = 0;
    while(un_materia[i])
        delete un_materia[i++];
    delete[] un_materia;
}

Character& Character::operator=(const Character& other)
{
    //std::cout << "Character copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this -> name = other.name;
        for(int i = 0 ; i < 4 ; i++)
        {
            delete(this->materia[i]);
            if(other.materia[i])
                this->materia[i] = other.materia[i]->clone();
            else
                this->materia[i] = NULL;
            
        }
        int i = 0;
        while(un_materia[i])
            delete un_materia[i++];
        delete[] un_materia;
        un_materia = new AMateria*[1];
        un_materia[0] = NULL;
    }
    return *this;
}

Character::Character(const std::string& name)
{
    //std::cout << "Character Parameterized Constructor called" << std::endl;
    for(int i = 0; i< 4; i++)
        materia[i] = NULL;
    un_materia = new AMateria*[1];
    un_materia[0] = NULL;
    this-> name = name;
}

std::string const & Character::getName()const
{
    return this->name;
}

AMateria** get_new_amateria_array(AMateria** materias, AMateria* new_ptr_materia);

void Character::equip(AMateria* m)
{
    int i = 0;
    if(!m)
        return;
    for(int i = 0; i < 4;i++)
    {
        if(this->materia[i] == m)
        {
            //std::cout << "Materia already equiped" << std::endl;
            return;
        }
    }
    while(i < 4 && this->materia[i])
        i++;
    if(i == 4)
    {
        //std::cout << "Materia is Full cant equip more!"<< std::endl;
        //un_materia = get_new_amateria_array(un_materia,m);
        return;
    }
    else
    {
        this->materia[i] = m;
    }
}


void Character::unequip(int idx)
{
    if(idx < 0 || idx >= 4)
    {
        //std::cout << "invalid index" << std::endl;
    }
    else if(!materia[idx])
    {
        //std::cout << "no Materia selected" << std::endl;
    }
    else
    {
        //std::cout << "Materia type " << materia[idx]->getType() << " has been unequiped" << std::endl;
        un_materia = get_new_amateria_array(un_materia,materia[idx]);
        materia[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter& target)
{
    if(idx < 0 || idx >= 4)
    {
       // std::cout << "invalid index" << std::endl;
    }   
    else if(!materia[idx])
    {
       //std::cout << "no Materia selected " << std::endl;
    }
    else
        materia[idx]->use(target);
}