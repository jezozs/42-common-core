#ifndef DATA_HPP
#define DATA_HPP

#include <iostream>

class Data {
    private:
        int score;
        std::string name;
    public:
        Data();
        ~Data();
        Data(const std::string &name, int score);
        Data(const Data &assign);
        Data& operator=(const Data &assign);
        void printData();
};

#endif
