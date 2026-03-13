#include "Data.hpp"

Data::Data(){
    std::cout << "Default Data Constructor called !" << std::endl;
    score = 15;
    name = "some random name";
}

Data::~Data(){
    std::cout << "Default Data Destructor called !" << std::endl;
}

Data::Data(const Data &assign){
    std::cout << "Data Copy Constructor called !" << std::endl;
    *this = assign;
}

Data& Data::operator=(const Data &assign){
    if (this != &assign){
        this->score = assign.score;
        this->name = assign.name;
    }
    return *this;
}
Data::Data(const std::string &name, int score)
    : score(score),name(name)
{
    std::cout << "Data Parameterized  Constructor called !" << std::endl;

}
void Data::printData()
{
    std::cout << "data score:" << score << " and has a name of "<< name << std::endl; 
}
