# include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() {
    type = "unknown";
    std::cout << "WrongAnimal Constractor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) {
    *this = other;
    std::cout << "copy constractor called" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other) {

    if (this != &other)
        this->type = other.type;
    return *this;
}

std::string WrongAnimal::getType() const{
    return this->type;
}

void WrongAnimal::makeSound() const{
    std::cout << "Sound of WrongAnimal" << std::endl;
}

WrongAnimal::~WrongAnimal() {
    std::cout << "WrongAnimal destractor called" << std::endl;
}
