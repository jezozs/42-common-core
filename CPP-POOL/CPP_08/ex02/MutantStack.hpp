#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <deque>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T>{
    public:
        typedef typename std::stack<T>::container_type::iterator iterator;
        MutantStack();
        ~MutantStack();
        MutantStack(const MutantStack &assign);
        MutantStack& operator=(const MutantStack &assign);
        typename std::stack<T>::container_type::iterator begin();
        typename std::stack<T>::container_type::iterator end();
};
#include "MutantStack.tpp"
#endif
