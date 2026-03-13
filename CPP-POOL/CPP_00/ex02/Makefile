NAME = prog
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = tests.cpp Account.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = Account.hpp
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
