
#include "Phonebook.hpp"

void GetAllInfo(Contact &contact)
{
    if(!contact.SetFname())
        exit(0);
    if(!contact.SetLname())
        exit(0);
    if(!contact.SetNickName())
        exit(0);
    if(!contact.SetNumber())
        exit(0);
    if(!contact.SetDarkSecret())
        exit(0);
}

void PhoneBook::add()
{
    Contact contact;
    Contact temp;
    static int i;

    GetAllInfo(contact);
    if(i < 8)
        contacts[i++] = contact;
    else
        contacts[i++ % 8] = contact;
}
void PrintName(std::string name)
{
    std::cout << "|";
    if(name.length() > 10)
    {
       name.resize(9);
       name +='.';
    }
    std::cout << std::setw(10) << name;
}
void PrintContact(Contact contact)
{
    std::cout << "First Name: " << contact.getFname() << std::endl;
    std::cout << "Last Name: " << contact.getLname() << std::endl;
    std::cout << "Nickname: " << contact.getNickName() << std::endl;
    std::cout << "Phone Number: " << contact.getPhone() << std::endl;
    std::cout << "Dark Sercret: " << contact.getDarkSec() << std::endl;
}
int StringToInt(std::string number)
{
    int i = 0;
    while(isspace(number[i++]));
    while(number[i++] == '0');
    if((isdigit(number[i]) && isdigit(number[i+1])))
        return(-1);
    while(isdigit(number[i++]));
    while(isspace(number[i++]));
    if(number[i])
        return(-1);
    return (std::atoi(number.c_str()));
}
void PhoneBook::search()
{
    std::cout << "\n|     Index|First Name| Last Name|  Nickname|" << std::endl;
    std::string str;
    int index;

    for(int i = 0; i < 8;i++)
    {
        if(contacts[i].getFname().empty())
            break;
        std::cout << "|         " << i + 1;
        PrintName(contacts[i].getFname());
        PrintName(contacts[i].getLname());
        PrintName(contacts[i].getNickName());
        std::cout << "|" << std::endl;
    }
    std::cout << "\n\n";
    std::cout << "Index: ";
    if (!getline(std::cin,str))
    {
        std::cerr<< "Invalid index!\n";
        return;
    }
    index = StringToInt(str);
    if(index > 8 || index < 1 || contacts[index-1].getFname().empty())
        std::cerr<< "Invalid index!\n";
    else
        PrintContact(contacts[index-1]);
}
