
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
int main()
{
    Animal animal;
    int a_count = 10;
    Animal *animals[a_count];
    for (int i = 0; i < a_count / 2 ; i++)
        animals[i] = new Cat();
    for (int i = a_count / 2; i < a_count; i++)
        animals[i] = new Dog();
    for (int i = 0; i < a_count / 2 ; i++)
        delete animals[i];
    for (int i = a_count / 2; i < a_count; i++)
        delete animals[i];
}