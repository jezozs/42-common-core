NAME = materia
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98 -fsanitize=address
SOURCE_FILES = AMateria.cpp   Cure.cpp Character.cpp  Ice.cpp main.cpp MateriaSource.cpp  Character_utils.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = AMateria.hpp  Character.hpp  Cure.hpp  Ice.hpp  ICharacter.hpp MateriaSource.hpp
all: $(NAME)
	
$(NAME) : $(OBJ_FILES)
	$(CC) $(FLAGS) $^ -o $@
%.o:%.cpp $(LIBS)
	$(CC) $(FLAGS) -c $< -o $@
clean :
	rm -rf $(OBJ_FILES)
fclean : clean
	rm -rf $(NAME)
re : fclean all