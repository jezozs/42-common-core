NAME = megaphone
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = megaphone.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)

all: $(NAME) 
	
$(NAME) : $(OBJ_FILES)
	$(CC) $(FLAGS) $^ -o $@
%.o:%.cpp
	$(CC) $(FLAGS) -c $< -o $@
clean :
	rm -rf $(OBJ_FILES)
fclean : clean
	rm -rf $(NAME)
re : fclean all
