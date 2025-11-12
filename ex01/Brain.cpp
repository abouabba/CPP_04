# include "Brain.hpp"

Brain::Brain() {
    std::cout << "defult Constractor called" << std::endl;
}

Brain::Brain(const Brain &other) {
    *this = other;
    std::cout << "copy Contractor called" << std::endl;
}

Brain &Brain::operator=(const Brain &other) {.
    std::cout << "copy assignmnt operator called" << std::endl;
    if(this != &other) {
        for (size_t i = 0; i < 100; i++)
        {
            ideas[i] = other.ideas[i];
        }
    }
    std::cout << "copy assignmnt operator called" << std::endl;
    return *this;
}

Brain::~Brain() {
    std::cout << "Destractor called" << std::endl;
}
