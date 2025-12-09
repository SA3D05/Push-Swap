NAME = push_swap

BONUS_NAME = checker

CC = cc

CFLAGS = -Wall -Wextra

SRC = evacuation_utils.c evacuation.c global_utils.c \
	init_list.c  init_list_utils.c lis.c operations_utils.c \
	operations.c  list_utils.c short_sort.c prepare_input.c \
	main.c prepare_input_utils.c 

OBJ = $(SRC:.c=.o)

SRC_BONUS = main_bonus.c gnl_bonus.c gnl_utils_bonus.c \
			operations_bonus.c operations_utils_bonus.c \
			list_utils_bonus.c init_list_bonus.c \
			init_list_utils_bonus.c prepare_input_bonus.c \
			prepare_input_utils_bonus.c
			
OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) push_swap.h
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(OBJ): %.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@


bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJ_BONUS) checker.h
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(BONUS_NAME)

$(OBJ_BONUS): %.o: %.c checker.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all


