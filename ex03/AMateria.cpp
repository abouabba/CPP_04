# include "AMateria.hpp"

AMateria::AMateria(std::string const & type) : type(type), next(NULL) {}

AMateria::AMateria() : next(NULL) {}

AMateria::AMateria(AMateria const & other) : next(NULL)
{
        this->type = other.type;
}

AMateria& AMateria::operator=(AMateria const & other)
{
    if (this != &other)
    {
        delete next;
        this->next = NULL;
        this->type = other.type;
    }
    return *this;
}

AMateria::~AMateria() {
    if (next)
        delete next;
}

std::string const & AMateria::getType() const
{
    return this->type;
}

AMateria *AMateria::getNext() {
    return next;
}

void AMateria::setNext(AMateria *m) {
    next = m;
}

void AMateria::use(ICharacter& target)
{
    std::cout << "* uses materia on " << target.getName() << " *" << std::endl;
}
