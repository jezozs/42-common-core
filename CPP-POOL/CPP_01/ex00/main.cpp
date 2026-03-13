
#include "Zombie.hpp"

Zombie* newZombie( std::string name );
void randomChump( std::string name );

int main()
{
    Zombie *zm = NULL;
    randomChump("Patient Zero");
    zm = newZombie("Bub");
    if(!zm)
    {
        std::cerr << "Faild to allocate to the new zombie" << std::endl;
        return(1);
    }
    zm->announce();
    delete(zm);
}