NAME = fragtrap
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = ClapTrap.cpp  FragTrap.cpp  main.cpp  ScavTrap.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = ClapTrap.hpp ScavTrap.hpp FragTrap.hpp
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