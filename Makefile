NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = main.c parsing.c validation.c stack.c index.c disorder.c \
      operations_swap.c operations_push.c operations_rotate.c \
      operations_reverse.c operations_output.c sort_simple.c sort_medium.c \
      sort_complex.c sort_adaptive.c benchmark.c benchmark_utils.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
