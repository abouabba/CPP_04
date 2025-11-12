# include "Cat.hpp"

Cat::Cat() {
    type = "Cat";
    this->brain = new Brain();
    std::cout << "Cat constractor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) {
    this->brain = new Brain(*other.brain);
    this->type = other.type;
    std::cout << "copy contractor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
    std::cout << "copy assighmet operator called" << std::endl;
    if (this != &other)
    {
        *this->brain = *other.brain;
        this->type = other.type;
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
