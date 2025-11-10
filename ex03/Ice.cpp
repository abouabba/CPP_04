#include "Ice.hpp"

Ice::Ice() {
    this->type = "ice";
}

Ice::Ice(Ice const & other) : AMateria(other)
{
    *this = other;
}

Ice& Ice::operator=(Ice const & other)
{
    if (this != &other)
        this->type = other.type;
    return *this;
}

Ice::~Ice() {}

AMateria* Ice::clone() const
{
    return new Ice(*this);
}

void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
