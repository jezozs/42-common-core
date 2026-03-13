NAME = prog
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = HumanA.cpp HumanB.cpp Weapon.cpp main.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = HumanA.hpp HumanB.hpp Weapon.hpp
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
