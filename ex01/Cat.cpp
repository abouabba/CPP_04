# include "Cat.hpp"

Cat::Cat() {
    type = "Cat";
    this->brain = new Brain();
    std::cout << "Cat constractor called" << std::endl;
}

Cat::Cat(const Cat& other) {
    this->brain = new Brain(*other.brain);
    this->type = other.type;
    std::cout << "Cat copy contractor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
    std::cout << "Cat copy assignmet operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *this->brain = *other.brain;
    }
    return *this;
}

void Cat::makeSound() const {
    std::cout << "Cat Sound of Cat is [Meow]" << std::endl;
}

Cat::~Cat() {
    delete brain;
    std::cout << "Cat Destractor called" << std::endl;
}
