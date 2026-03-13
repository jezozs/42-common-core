
#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain default constructor called" << std::endl;
    for(int i = 0; i < 100 ; i++)
        ideas[i] = "BLANK";
}

Brain::Brain(const Brain& other)
{
    std::cout << "Brain copy constructor called" << std::endl;
    if(this != &other)
    {
       for(int i = 0; i < 100 ; i++)
            this -> ideas[i] = other.ideas[i];
    }
}

Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
    std::cout << "Brain copy assignment operator called" << std::endl;
    if(this != &other)
    {
        for(int i = 0; i < 100 ; i++)
            this -> ideas[i] = other.ideas[i];
    }
    return *this;
}

void Brain::get_ideas()const
{
    for(int i = 0; i < 100;i++)
    {
        std::cout << "idea "<< i+1 << ": " << this->ideas[i] << std::endl;
    }
}

void Brain::set_idea(const std::string& new_idea)
{
    static int i = 0;
    this->ideas[i++ % 100] = new_idea;
}