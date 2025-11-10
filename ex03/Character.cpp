# include "Character.hpp"

Character::Character(std::string name) : name(name) {
    for (size_t i = 0; i < 4; i++)
    {
        inventory[i] = NULL;
    }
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
        delete inventory[i];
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
}

void Character::unequip(int idx) {
    inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target) {
    if (idx >= 0 && idx < 4 && inventory[idx])
    {
        std::cout << "1111111"<< std::endl;
        inventory[idx]->use(target);
    }
}
