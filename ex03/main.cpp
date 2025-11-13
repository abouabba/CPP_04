#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "IMateriaSource.hpp"
#include <iostream>

int main()
{
    IMateriaSource* src = new MateriaSource();

    AMateria* iceMateria = new Ice();
    AMateria* cureMateria = new Cure();

    src->learnMateria(iceMateria);
    src->learnMateria(cureMateria);

    delete iceMateria;
    delete cureMateria;

    ICharacter* abouabba = new Character("abouabba");

    AMateria* tmp;
    AMateria* tmp1;
    AMateria* tmp2;

    tmp = src->createMateria("ice");
    abouabba->equip(tmp);
    
    tmp1 = src->createMateria("cure");
    abouabba->equip(tmp1);
    
    tmp2 = src->createMateria("something else");
    abouabba->equip(tmp2);
    delete tmp2;
    
    ICharacter* bob = new Character("bob");
    
    abouabba->use(0, *bob);
    abouabba->use(1, *bob);
    abouabba->use(2, *bob); 
    
    delete tmp;
    delete tmp1;
    
    abouabba->unequip(0);
    abouabba->unequip(1);

    abouabba->use(0, *bob);
    abouabba->use(1, *bob);

    delete bob;
    delete abouabba;
    delete src;

    return 0;
}
