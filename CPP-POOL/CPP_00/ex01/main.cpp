
#include "Phonebook.hpp"

void SetCommand(std::string command,PhoneBook &phonebook)
{
    if(command == "ADD")
        phonebook.add();
    else if(command == "SEARCH")
        phonebook.search();
    else if(command == "EXIT")
        exit(0);
    else
        std::cerr << "ADD, SEARCH and EXIT!\n";
}
int main()
{
    PhoneBook phonebook;
    std::string command;
    while(command != "EXIT")
    {
        std::cout << "-->";
        if(!getline(std::cin,command))
            break;
        SetCommand(command,phonebook);
    }
}