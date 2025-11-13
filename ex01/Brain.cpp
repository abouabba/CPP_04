# include "Brain.hpp"

Brain::Brain() {
    std::cout << "Brain Constractor called" << std::endl;
}

Brain::Brain(const Brain &other) {
    *this = other;
    std::cout << "Brain copy Contractor called" << std::endl;
}

Brain &Brain::operator=(const Brain &other) {
    if(this != &other) 
    {
        for (size_t i = 0; i < 100; i++)
        {
            ideas[i] = other.ideas[i];
        }
    }
    std::cout << "Brain copy assignmnt operator called" << std::endl;
    return *this;
}

Brain::~Brain() {
    std::cout << "Brain Destractor called" << std::endl;
}
