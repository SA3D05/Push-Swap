

NAME=push_swap
CC=cc
CFLAGS=-Wall -Wextra
SRC=evacuation_utils.c evacuation.c global_utils.c init_list.c  init_list_utils.c lis.c operations_utils.c operations.c  list_utils.c short_sort.c main.c 
OBJ=$(SRC:.c=.o)

all: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all


