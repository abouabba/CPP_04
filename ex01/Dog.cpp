# include "Dog.hpp"

Dog::Dog() {
    type = "Dog";
    this->brain = new Brain();
    std::cout << "Dog constractor called" << std::endl;
}

Dog::Dog(const Dog& other) {
    this->brain = new Brain(*other.brain);
    this->type = other.type;
    std::cout << "Dog copy contractor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
    std::cout << "Dog copy assignmet operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *this->brain = *other.brain;
    }
    return *this;
}

void Dog::makeSound() const {
    std::cout << "Sound of Dog is [Woof]" << std::endl;
}

Dog::~Dog() {
    delete brain;
    std::cout << "Dog Destractor called" << std::endl;
}
