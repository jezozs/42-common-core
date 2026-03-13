
#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <cstdlib>
#include <iomanip>

class Contact{
    private:
        std::string FirstName;
        std::string LastName;
        std::string NickName;
        std::string PhoneNumber;
        std::string DarkSecret;
    public:
        bool SetFname();
        bool SetLname();
        bool SetNickName();
        bool SetNumber();
        bool SetDarkSecret();
        std::string getFname();
        std::string getLname();
        std::string getNickName();
        std::string getPhone();
        std::string getDarkSec();
};

#endif
