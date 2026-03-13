NAME = ex02
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
SOURCE_FILES = main.cpp Base.cpp
OBJ_FILES = $(SOURCE_FILES:.cpp=.o)
LIBS = A.hpp B.hpp C.hpp Base.hpp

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
