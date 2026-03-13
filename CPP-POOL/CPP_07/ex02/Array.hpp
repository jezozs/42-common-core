#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>


template <typename T>
class Array {
    private:
        T *arr;
        int siz;
    public:
        Array();
        ~Array();
        Array(const Array &assign);
        Array& operator=(const Array &assign);
        Array(unsigned int n);
        T& operator[](int index);
        int size() const;
};

#include "Array.tpp"

#endif
