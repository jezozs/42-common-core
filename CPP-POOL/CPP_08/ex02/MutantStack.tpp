#ifndef MUTANTSTACK_TPP
#define MUTANTSTACK_TPP
#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack(){   
}

template <typename T>
MutantStack<T>::~MutantStack(){
    
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &other):std::stack<T>(other){
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack &other){
    if (this != &other){
        std::stack<T>::operator=(other);
    }
    return *this;
}

template <typename T>
typename std::stack<T>::container_type::iterator MutantStack<T>::begin()
{
    return this->c.begin();
}

template <typename T>
typename std::stack<T>::container_type::iterator MutantStack<T>::end()
{
    return this->c.end();
}

#endif