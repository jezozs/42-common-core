NAME = so_long
BNAME = so_long_bonus
PR_SRC = ./ft_printf/ft_printf.c\
./ft_printf/ft_putstr_fd.c\
./ft_printf/ft_strlen.c\
./ft_printf/ft_toupper.c
GN_SRC = ./get_next_line/get_next_line.c\
./get_next_line/get_next_line_utils.c
SRC = ./mandatory/so_long.c\
./mandatory/check_map.c\
./mandatory/check_path.c\
./mandatory/draw_it.c\
./mandatory/so_long_utils.c\
./mandatory/draw_it_utils.c
BSRC = ./bonus/so_long_bonus.c\
./bonus/check_map_bonus.c\
./bonus/check_path_bonus.c\
./bonus/draw_it_bonus.c\
./bonus/so_long_utils_bonus.c\
./bonus/draw_it_utils_bonus.c\
./bonus/put_str_bonus.c

OBJ = $(SRC:.c=.o)
BOBJ = $(BSRC:.c=.o)
PR_OBJ = $(PR_SRC:.c=.o)
GN_OBJ = $(GN_SRC:.c=.o)

CC = cc
CFLAGS = -Wall -Werror -Wextra 

all: ${NAME}

${NAME} : ${OBJ} ${GN_OBJ} ${PR_OBJ}
	${CC} ${CFLAGS} -lmlx -framework OpenGL -framework AppKit ${OBJ} ${GN_OBJ} ${PR_OBJ}  -o ${NAME}
bonus: ${BNAME}
${BNAME}: ${BOBJ} ${GN_OBJ} ${PR_OBJ}
	${CC} ${CFLAGS} -lmlx -framework OpenGL -framework AppKit ${BOBJ} ${GN_OBJ} ${PR_OBJ} -o ${BNAME}
${GN_OBJ}: ./get_next_line/get_next_line.h
${PR_OBJ}: ./ft_printf/ft_printf.h
${BOBJ}: ./bonus/so_long_bonus.h
${OBJ}: ./mandatory/so_long.h
%.o: %.c
	${CC} ${CFLAGS} -c -o $@ $<
clean:
	rm -f ${OBJ} ${BOBJ} ${GN_OBJ} ${PR_OBJ}
fclean: clean
	rm -f ${NAME} ${BNAME}
re: fclean all