NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror -MP -MMD

SRC		= push_swap.c parse.c split.c free.c utils.c \
		  ops_push.c ops_swap.c ops_rotate.c ops_revrotate.c \
		  sort.c compress.c radix.c which_sort.c
OBJ		= $(SRC:.c=.o)
DEP		= $(SRC:.c=.d)

-include $(DEP)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ) $(DEP)

fclean: clean
	rm -f $(NAME)

re: fclean all
