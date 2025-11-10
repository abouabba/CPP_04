# include "AMateria.hpp"
# include "Character.hpp"
# include "Cure.hpp"
# include "Ice.hpp"
# include "IMateriaSource.hpp"
# include "MateriaSource.hpp"

int main()
{   
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    ICharacter* bob = new Character("bob");
    std::cout << "abouabba" << std::endl;
    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;
    return 0;
}


// why virtual make Sound 🥵
// why virtual Destractor 🥵
// why header includes will be error of  expected class name 🥵
// vtable 🥵
// abstract 🥵
// what is intrfaces and why we use them in this day 🥵