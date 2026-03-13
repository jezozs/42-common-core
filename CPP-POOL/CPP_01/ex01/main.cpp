
#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int main()
{

    Zombie *test;
    int n = 10;
    test = zombieHorde(n,"Bub");
    if(!test)
    {
        std::cerr << "failed to allocate zombieHorde"<< std::endl;
        return(1);
    }
    for(int i = 0;i < n;i++)
        test[i].announce();
    delete[] test;
}