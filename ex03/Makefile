CPP = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98 #-fsanitize=address -g3
NAME = Interface
SRCS = AMateria.cpp  Character.cpp  Cure.cpp  Ice.cpp  main.cpp  MateriaSource.cpp
HEADRS = AMateria.hpp  Character.hpp  Cure.hpp  Ice.hpp  ICharacter.hpp  IMateriaSource.hpp  MateriaSource.hpp
OBGS = ${SRCS:.cpp=.o}

all: ${NAME}

${NAME}: ${OBGS}
	c++ ${CFLAGS} -o ${NAME} ${OBGS}

%.o: %.cpp ${HEADRS}
	c++ ${CFLAGS} -c $< -o $@

clean:
	rm -rf ${OBGS}

fclean: clean
	rm -rf ${NAME}

re: fclean all

.PHONY: clean