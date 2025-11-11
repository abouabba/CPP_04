# include "Character.hpp"

Character::Character(std::string name) : name(name), counter(0){
    for (size_t i = 0; i < 4; i++)
    {
        inventory[i] = NULL;
    }
    floor = NULL;
}

Character::Character(const Character &other) {
    for (size_t i = 0; i < 4; i++)
    {
        if (other.inventory[i])
             this->inventory[i] = other.inventory[i]->clone();
        else
            this->inventory[i] = NULL;
    }
    this->name = other.name;
}

Character &Character::operator=(const Character &other) {
    if (this != &other)
    {
        for (size_t i = 0; i < 4; i++)
        {
            delete inventory[i];
            if (other.inventory[i])
                this->inventory[i] = other.inventory[i]->clone();
            else
                this->inventory[i] = NULL;

        }
        this->name = other.name;
    }
    return *this;
}

Character::~Character() {
    for (int i = 0; i < 4; i++)
    {
        if(inventory[i])
            delete inventory[i];
    }
    for (size_t i = 0; counter; i++)
    {
            delete floor[counter];
    }
}

std::string const & Character::getName() const {
    return name;
}

void Character::equip(AMateria* m) {
    for (size_t i = 0; i < 4; i++)
    {
        if (!inventory[i])
        {
            inventory[i] = m;
            return ;
        }
    }
    for (size_t i = 0; floor; i++)
    {
        if (!floor[i])
        {
            floor[i] = m;
            return ;
        }
    }
}

void Character::unequip(int idx) {
    inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target) {
    if (idx >= 0 && idx < 4 && inventory[idx])
    {
        inventory[idx]->use(target);
    }
}
