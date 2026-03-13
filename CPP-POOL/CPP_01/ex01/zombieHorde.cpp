

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    Zombie *zombies;
    if(N <= 0)
        return(NULL);
    try {
        zombies = new Zombie[N];}
    catch(std::exception &e){
        return(NULL);}
    for(int i = 0;i < N; i++)
        zombies[i].setName(name);
    return (zombies);
}