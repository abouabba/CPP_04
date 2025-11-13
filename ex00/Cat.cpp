# include "Cat.hpp"

Cat::Cat() {
    type = "Cat";
    std::cout << "Cat constractor called" << std::endl;
}

Cat::Cat(const Cat& other) {
    *this = other;
    std::cout << "Cat copy contractor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
    std::cout << "Cat copy assignmet operator called" << std::endl;
    if (this != &other)
        Animal::operator=(other);
    return *this;
}

void Cat::makeSound() const {
    std::cout << "Sound of Cat is [Meow]" << std::endl;
}

Cat::~Cat() {
    std::cout << "Cat Destractor called" << std::endl;
}
