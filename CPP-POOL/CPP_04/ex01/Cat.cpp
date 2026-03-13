
#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat default constructor called" << std::endl;
    type = "Cat";
    brain = new Brain();
    for(int i = 0;i<20;i++)
        brain->set_idea("Feed Me, Human, Or Else");
    for(int i = 0;i<20;i++)
        brain->set_idea("Nap Champion");
    for(int i = 0;i<20;i++)
        brain->set_idea("Might As Well Be A God");
    for(int i = 0;i<20;i++)
        brain->set_idea("I Will Destroy This Box");
    for(int i = 0;i<20;i++)
        brain->set_idea("I’ll Love You... When I Feel Like It");
}

Cat::Cat(const Cat& other)
    : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    if(this != &other)
    {
        this->type = other.type;
        this->brain = new Brain();
        *this->brain = *other.brain;
    }
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete brain;
}

Cat& Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->type = other.type;
        delete this->brain;
        this->brain = new Brain();
        *this->brain = *other.brain;
    }
    return *this;
}

void Cat::makeSound()const
{
    std::cout << ">> sound of a cat!!" << std::endl;
}
