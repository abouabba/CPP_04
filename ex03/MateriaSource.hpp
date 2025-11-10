# ifndef MATERIASOURCE
# define MATERIASOURCE

# include <iostream>
# include "AMateria.hpp"
# include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        int counter;
        AMateria *tamplate[4];
    public:
        MateriaSource();
        MateriaSource(const MateriaSource &other);
        MateriaSource &operator=(const MateriaSource &other);
        virtual ~MateriaSource();
        virtual void learnMateria(AMateria* meta);
        virtual AMateria* createMateria(std::string const & type);
};

#endif