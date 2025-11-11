# ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "AMateria.hpp"
# include "ICharacter.hpp"
# include <iostream>

class Character : public ICharacter
{
    private:
        std::string name;
        AMateria *inventory[4];
        AMateria **floor;
        int counter;
    public:
        Character(std::string name);
        Character(const Character &other);
        Character &operator=(const Character &other);
        virtual ~Character();
        virtual std::string const & getName() const;
        virtual void equip(AMateria* m);
        virtual void unequip(int idx);
        virtual void use(int idx, ICharacter& target);
        void addToFloor(AMateria* m);
};

#endif
