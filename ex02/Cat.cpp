# include "Cat.hpp"

Cat::Cat() {
    type = "Cat";
    this->brain = new Brain();
    std::cout << "Cat constractor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) {
    this->brain = new Brain(*other.brain);
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other) {
        Animal::operator=(other);
        *this->brain = *other.brain;
    }
    return *this;
}

void Cat::makeSound() const {
    std::cout << "Sound of Cat is [Meow]" << std::endl;
}

Cat::~Cat() {
    delete brain;
    std::cout << "Cat Destractor called" << std::endl;
}
