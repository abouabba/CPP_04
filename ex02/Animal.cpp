# include "Animal.hpp"

Animal::Animal() {
    type = "unknown";
    std::cout << "Animal Constractor called" << std::endl;
}

Animal::Animal(const Animal& other) {
    *this = other;
    std::cout << "copy constractor called" << std::endl;
}

Animal& Animal::operator=(const Animal& other) {
    std::cout << "copy assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

std::string Animal::getType() const{
    return this->type;
}

void Animal::makeSound() const{
    std::cout << "abstract Sound of Animal" << std::endl;
}

Animal::~Animal() {
    std::cout << "abstract Animal destractor called" << std::endl;
}
