
#include "Phonebook.hpp"

bool CheckNonPrint(std::string name)
{
	int  i = 0;
	while(name[i])
		if(!isprint(name[i++]))
			return(true);
	return(false);
}
bool Contact::SetFname()
{
	 std::string name;

	while(name.empty())
	 {
		std::cout << "First Name:";
		if(!getline(std::cin,name))
			return(false);
		if(CheckNonPrint(name))
		{
			std::cerr << "Cant have non printable characters!\n";
			name.clear();
		}
		else if(!name.empty())
			FirstName = name;
		else
			std::cerr << "Contact can’t have empty fields!\n";
	}
	return(true);
}
bool Contact::SetLname()
{
	 std::string name;

	 while(name.empty())
	 {
		std::cout << "Last Name:";
		if(!getline(std::cin,name))
			return(false);
		if(CheckNonPrint(name))
		{
			std::cerr << "Cant have non printable characters!\n";
			name.clear();
		}
		else if(!name.empty())
			   LastName = name;
		  else
			   std::cerr << "Contact can’t have empty fields!\n";
	 }
	 return(true);
}
bool Contact::SetNickName()
{
	 std::string name;

	 while(name.empty())
	{
		std::cout << "Nickname:";
		if(!getline(std::cin,name))
			return(false);
		if(CheckNonPrint(name))
		{
			std::cerr << "Cant have non printable characters!\n";
			name.clear();
		}
		else if(!name.empty())
			NickName = name;
		else
			std::cerr << "Contact can’t have empty fields!\n";
	}
	return(true);
}
bool CheckNumber(std::string number)
{
	int i = 0;
	if(number[i] == '+')
		i++;
	while(number[i])
		if(!isdigit(number[i++]))
			return (false);
	return (true);
}
bool Contact::SetNumber()
{
	 std::string number;

	 while(number.empty())
	 {
		std::cout << "Phone Number:";
		if(!getline(std::cin,number))
			return(false);
		if(!number.empty())
		{
			if(!CheckNumber(number))
			{
				std::cerr << "Enter a vailid phone number!\n";
				number.clear();
			}
			else if(CheckNonPrint(number))
			{
				std::cerr << "Cant have non printable characters!\n";
				number.clear();
			}
			else
				PhoneNumber = number;
		}
		else
			std::cerr << "Contact can’t have empty fields!\n";
	 }
	 return(true);
 }
bool Contact::SetDarkSecret()
{
	 std::string DarkSec;

	 while(DarkSec.empty())
	 {
		std::cout << "Darkest Secret:";
		if(!getline(std::cin,DarkSec))
			return(false);
		if(CheckNonPrint(DarkSec))
		{
				std::cerr << "Cant have non printable characters!\n";
				DarkSec.clear();
		}
		else if(!DarkSec.empty())
			DarkSecret = DarkSec;
		else
			std::cerr << "Contact can’t have empty fields!\n";
	 }
	 return (true);
}
std::string Contact::getFname()
{
	 return(FirstName);
}
std::string Contact::getLname()
{
	return(LastName);
}
std::string Contact::getNickName()
{
	return(NickName);
}
std::string Contact::getPhone()
{
	return(PhoneNumber);
}
std::string Contact::getDarkSec()
{
	return(DarkSecret);
}
