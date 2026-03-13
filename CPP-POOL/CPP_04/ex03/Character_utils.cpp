

#include "Character.hpp"

bool check_exists(AMateria** materias,AMateria *check)
{
    int i = 0;
    while(materias[i])
        if(materias[i++] == check)
            return(true);
    return (false);
}

AMateria** get_new_amateria_array(AMateria** materias, AMateria* new_ptr_materia)
{
    AMateria **new_materias;
    int size = 0;
    if(check_exists(materias,new_ptr_materia))
        return(materias);
    while(materias[size])
        size++;
    new_materias = new AMateria*[size+2];
    int i = 0;
    while(materias[i])
    {
        new_materias[i] = materias[i];
        i++;
    }
    new_materias[i++] = new_ptr_materia;
    new_materias[i] = NULL;
    delete [] materias;
    return new_materias;
}