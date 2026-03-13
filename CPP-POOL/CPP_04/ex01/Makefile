NAME = brain
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = Animal.cpp  Cat.cpp  Dog.cpp  main.cpp Brain.cpp WrongAnimal.cpp WrongCat.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = Animal.hpp  Cat.hpp  Dog.hpp Brain.hpp WrongAnimal.hpp WrongCat.hpp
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