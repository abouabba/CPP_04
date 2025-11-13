# include "AMateria.hpp"

AMateria::AMateria(std::string const & type) : type(type) {}

AMateria::AMateria() {}

AMateria::AMateria(AMateria const & other)
{
        this->type = other.type;
}

AMateria& AMateria::operator=(AMateria const & other)
{
    if (this != &other)
        this->type = other.type;
    return *this;
}

AMateria::~AMateria() {}

std::string const & AMateria::getType() const
{
    return this->type;
}

void AMateria::use(ICharacter& target)
{
    std::cout << "* uses materia on " << target.getName() << " *" << std::endl;
}
