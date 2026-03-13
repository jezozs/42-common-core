#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "ICharacter.hpp"


class Character : public ICharacter
{
    private:
        std::string name;
        AMateria* materia[4];
        AMateria** un_materia;
    public:
        ~Character();
        Character();
        Character(const Character& other);
        Character(const std::string& name);
        Character& operator=(const Character& other);
        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);
};

#endif
