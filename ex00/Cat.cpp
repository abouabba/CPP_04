# include "Cat.hpp"

Cat::Cat() {
    type = "Cat";
    std::cout << "Cat constractor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) {
    this->type = other.type;
    std::cout << "copy contractor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
    std::cout << "copy assighmet operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

void Cat::makeSound() const {
    std::cout << "Sound of Cat is [Meow]" << std::endl;
}

Cat::~Cat() {
    std::cout << "Cat Destractor called" << std::endl;
}

