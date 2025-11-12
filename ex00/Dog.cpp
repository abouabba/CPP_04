# include "Dog.hpp"

Dog::Dog() {
     type = "Dog";
    std::cout << "Dog constractor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other) {
    this->type = other.type;
    std::cout << "copy contractor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
    std::cout << "copy assighmet operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

void Dog::makeSound() const {
    std::cout << "Sound of Dog is [Woof]" << std::endl;
}

Dog::~Dog() {
    std::cout << "Dog Destractor called" << std::endl;
}
