#ifndef EASYFIND_TPP
#define EASYFIND_TPP

#include <iostream>
#include <algorithm>


template<typename T>
typename T::iterator easyfind(T &con,int i)
{
    typename T::iterator f = std::find(con.begin(),con.end(),i);
    if(f == con.end())
        throw std::out_of_range("couldn't found the specified element");
    return f;
}

#endif