# include "AMateria.hpp"

AMateria::AMateria(std::string const & type) : type(type)
{
    std::cout << "AMateria constructor called" << std::endl;
}

AMateria::AMateria(AMateria const & other)
{
    std::cout << "AMateria copy constructor called" << std::endl;
    *this = other;
}

AMateria& AMateria::operator=(AMateria const & other)
{
    std::cout << "AMateria assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this
}

AMateria::~AMateria()
{
    std::cout << "AMateria destructor called" << std::endl;
}

std::string const & AMateria::getType() const
{
    return this->type;
}

void AMateria::use(ICharacter& target)
{
    std::cout << "* uses materia on " << target.getName() << " *" << std::endl;
}
