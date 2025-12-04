

NAME=push_swap
CC=cc
CFLAGS=-Wall -Wextra
SRC=init_list.c utils.c operations.c lis.c main.c 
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


