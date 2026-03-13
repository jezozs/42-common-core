
#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog default constructor called" << std::endl;
    type = "Dog";
    brain = new Brain();
    for(int i = 0;i<20;i++)
        brain->set_idea("Is It Food O’Clock Yet?");
    for(int i = 0;i<20;i++)
        brain->set_idea("Nap Mode Activated");
    for(int i = 0;i<20;i++)
        brain->set_idea("Pet Me, Human, Pet Me!");
    for(int i = 0;i<20;i++)
        brain->set_idea("The Bark Knight Rises");
    for(int i = 0;i<20;i++)
        brain->set_idea("Feed Me, Human, I’m Dying of Hunger!");
}

Dog::Dog(const Dog& other)
    : Animal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
    if(this != &other)
    {
        this->type = other.type;
        this->brain = new Brain();
        *this->brain = *other.brain;
    }
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    delete brain;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if(this != &other)
    {
        this->type = other.type;
        delete this->brain;
        this->brain = new Brain();
        *this->brain = *other.brain;
    }
    return *this;
}

void Dog::makeSound()const
{
    std::cout << ">> sound of a dog barking!!" << std::endl;
}
