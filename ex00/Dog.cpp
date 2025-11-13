# include "Dog.hpp"

Dog::Dog() {
    type = "Dog";
    std::cout << "Dog constractor called" << std::endl;
}

Dog::Dog(const Dog& other) {
    *this = other;
    std::cout << "Dog copy contractor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
    std::cout << "Dog copy assignment operator called" << std::endl;

    if (this != &other)
        Animal::operator=(other);
    return *this;
}

void Dog::makeSound() const {
    std::cout << "Sound of Dog is [Woof]" << std::endl;
}

Dog::~Dog() {
    std::cout << "Dog Destractor called" << std::endl;
}
