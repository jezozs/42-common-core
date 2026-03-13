#ifndef ARRAY_TPP
#define ARRAY_TPP

#include "Array.hpp"
#include <stdexcept>
template <typename T>
Array<T>::Array(){
    // std::cout << "Default Array Constructor called !" << std::endl;
    arr  = new T[1];
    siz = 0;
}

template <typename T>
Array<T>::~Array(){
    // std::cout << "Default Array Destructor called !" << std::endl;
    delete[] arr;
}

template <typename T>
Array<T>::Array(const Array &other){
    //std::cout << "Array Copy Constructor called !" << std::endl;
    this->arr = NULL;
    *this = other;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array &other){
    if (this != &other){
        delete[] this->arr;
        this->arr  = new T[other.size()];
        for(int i = 0 ; i < other.size() ;i++)
        {
            this ->arr[i] = other.arr[i];
        }
        siz = other.size();
    }
    return *this;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
     //std::cout << "Array parameterized Constructorr called !" << std::endl;
    siz = n;
    try
    {
        arr = new T[n];
    }
    catch(const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}

template <typename T>
T& Array<T>::operator[](int index)
{
    if(index >= siz ||  index < 0)
        throw std::out_of_range("index out of range");
    return arr[index];
}

template <typename T>
int Array<T>::size() const
{
    return this->siz;
}

#endif