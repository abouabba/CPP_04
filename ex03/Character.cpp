# include "Character.hpp"

Character::Character(std::string name) : name(name), floor(NULL) {
    for (size_t i = 0; i < 4; i++)
    {
        inventory[i] = NULL;
    }
    floor = NULL;
}

Character::Character(const Character &other) : name(other.name) {
    for (size_t i = 0; i < 4; i++)
    {
        if (other.inventory[i])
             this->inventory[i] = other.inventory[i];
        else
            this->inventory[i] = NULL;
    }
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
    delete floor;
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

    if(!floor)
    {
        floor = m;
        return ;
    }
	AMateria *last = floor;
	while (last->getNext() != NULL)
		last = last->getNext();
	last->setNext(m);
}

void Character::unequip(int idx) {
    if (idx < 0 || idx >= 4 || !inventory[idx])
    return ;

    if(!floor)
    {
        floor = inventory[idx];
        inventory[idx] = NULL;
        return ;
    }
    AMateria *last = floor;
	while (last->getNext() != NULL)
		last = last->getNext();
	last->setNext(inventory[idx]);
    inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target) {
    if (idx >= 0 && idx < 4 && inventory[idx])
    {
        inventory[idx]->use(target);
    }
}
