NAME = pipex
LIBFT = ./libft/libft.a
CC = cc
CFLAGS = -Wall -Werror -Wextra 
SRC = pipex.c pipex_utils.c 
OBJ = ${SRC:.c=.o}

all : ${NAME}

${NAME} : ${OBJ} ${LIBFT}
	${CC} ${CFLAGS} $^ -o $@

${OBJ} : pipex.h

%.o: %.c Makefile
	${CC} ${CFLAGS} -c -o $@ $<
${LIBFT} :
	make -C ./libft

clean :
	make -C ./libft clean
	rm -f ${OBJ} ${BOBJ}
fclean : clean
	make -C ./libft fclean
	rm -f ${NAME}
re : fclean all
.PHONY: clean