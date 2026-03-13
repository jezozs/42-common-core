#ifndef ITER_HPP
#define ITER_HPP

template<typename T,typename C>
void iter(T *array,int lenght,void (*fun)(C &element))
{
    for(int i = 0;i< lenght;i++)
    {
        fun(array[i]);
    }
}

#endif