# include "MateriaSource.hpp"

MateriaSource::MateriaSource() : counter(0) {
    for (size_t i = 0; i < 4; i++)
        this->tamplate[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource &other) {
    for (size_t i = 0; i < 4; i++)
    {
        if (other.tamplate[i])
            this->tamplate[i] = other.tamplate[i];
        this->tamplate[i] = NULL;
    }
    this->counter = other.counter;
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other) {
    if (this != &other)
    {
        for (size_t i = 0; i < 4; i++)
        {
            if (other.tamplate[i])
                this->tamplate[i] = other.tamplate[i];
            this->tamplate[i] = NULL;
        }
        this->counter = other.counter;
    }
    return *this;
}

MateriaSource::~MateriaSource() {
    for (size_t i = 0; i < 4; i++)
    {
        if (this->tamplate[i])
            delete tamplate[i];
    }
}

void MateriaSource::learnMateria(AMateria* mate) {
    for (size_t i = 0; i < 4; i++)
    {
        if (!this->tamplate[i])
        {
            this->tamplate[i] = mate;
            return ;
        }
    }
}

AMateria* MateriaSource::createMateria(std::string const & type) {
    for (size_t i = 0; i < 4; i++)
    {
        if(tamplate[i] && tamplate[i]->getType() == type)
        {
            return tamplate[i]->clone();
        }
    }
    return 0;
}
