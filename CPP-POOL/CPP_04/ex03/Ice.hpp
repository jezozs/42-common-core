#ifndef ICE_HPP
#define ICE_HPP

#include "ICharacter.hpp"
#include "AMateria.hpp"

class Ice: public AMateria
{
    public:
        Ice();
        Ice(const Ice& other);
        ~Ice();
        Ice& operator=(const Ice& other);
        void use(ICharacter& target);
        AMateria* clone() const;
};

#endif