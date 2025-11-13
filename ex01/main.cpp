#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
# include "Brain.hpp"


int main()
{
    Animal* animals[100];
    Cat a;
    Dog b;

    a = a;
    a.makeSound();
    for (int i = 0; i < 50; i++)
        animals[i] = new Dog();

    for (int i = 50; i < 100; i++)
        animals[i] = new Cat();

    for (int i = 0; i < 100; i++)
        delete animals[i];
    return 0;
}
