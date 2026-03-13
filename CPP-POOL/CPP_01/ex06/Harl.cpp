
#include "Harl.hpp"

void Harl::debug()
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchupburger. I really do!" << std::endl;
}
void Harl::info()
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}
void Harl::warning()
{
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month." << std::endl;
}
void Harl::error()
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
    void (Harl::*comments[4])();
    comments[0] = &Harl::debug;
    comments[1] = &Harl::info;
    comments[2] = &Harl::warning;
    comments[3] = &Harl::error;
    std::string levels[4];
    levels[0]= "DEBUG";
    levels[1]= "INFO";
    levels[2]=  "WARNING";
    levels[3]=  "ERROR";

    Harl scream;
    for(int i = 0; i < 4;i++)
    {
        if(levels[i] == level)
        {
            std::cout << "[ " + level + " ]" << std::endl;
            (scream.*comments[i])();
            std::cout << "\n";
            return;
        }
    }
    std::cout << "level not found\n";
}