#include "push_swap.h"

static int is_digit(char *str)
{
	int i = 0;
	while (str[i])
	{
		if (str[i] == '-')
			i++;
		else if (str[i] < '0' || str[i] > '9')
			return 0;
		i++;
	}
	return 1;
}

static int to_int(char *str)
{
	long result = 0;
	int sign = 0;
	int i = 0;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i])
	{
		result *= 10;
		result += str[i] - '0';
		i++;
	}

	if (sign == -1)
		return -(int)result;
	return (int)result;
}

static int push(int value, t_node **head, int index)
{
	t_node *new_node;
	t_node *temp_head;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return 0;
	temp_head = *head;
	new_node->value = value;
	new_node->index = index;
	new_node->next = NULL;

	if (!*head)
		*head = new_node;
	else
	{
		while (temp_head->next)
			temp_head = temp_head->next;
		temp_head->next = new_node;
	}
	return 1;
}
static int check_dup(t_node *top)
{
	t_node *temp;

	if (!top)
		return 1;
	while (top->next)
	{
		temp = top->next;
		while (temp)
		{
			if (top->value == temp->value)
				return 0;
			temp = temp->next;
		}
		top = top->next;
	}
	return 1;
}

int is_char_digit(char c)
{
	if (c >= '0' && c <= '9')
		return 1;
	return 0;
}

int is_there_ascii(char *str)
{
	int i;

	i = 0;
	if (str[i] == ' ')
		return 0;
	while (str[i])
	{
		if (!is_char_digit(str[i]) && str[i] != ' ' && str[i] != '-')
			return 0;
		i++;
	}
	return 1;
}

int is_valide(char *str)
{
	int i;

	if (!is_there_ascii(str))
		return 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == ' ')
		{
			if (str[i + 1] == ' ')
				return 0;
			else if (str[i + 1] == '\0')
				return 0;
			else
				i++;
		}
		else if (str[i] == '-')
		{
			i++;
			if (!is_char_digit(str[i]))
				return 0;
			while (is_char_digit(str[i]))
				i++;
			if (str[i] == '-')
				return 0;
		}
		else if (is_char_digit(str[i]))
		{
			while (is_char_digit(str[i]))
				i++;
			if (str[i] == '-')
				return 0;
		}
		else
			return 0;
	}
	return 1;
}
int preper_input(char *str, t_node **top)
{
	int i;
	int insertion_i;
	long current_number;
	int sign;

	i = 0;
	insertion_i = 0;
	current_number = 0;
	while (str[i])
	{
		sign = 1;
		if (str[i] == '-')
		{
			sign = -1;
			i++;
		}
		while (is_char_digit(str[i]))
			current_number = current_number * 10 + (str[i++] - '0');
		push(current_number * sign, top, insertion_i);
		current_number = 0;
		insertion_i += 1;
		if (str[i] == ' ')
			i++;
		// return 0;
	}
	return 1;
}

int init_list(int ac, char **av, t_node **top)
{
	int i;

	i = 1;
	if (ac == 2)
	{
		if (!is_valide(av[1]))
			return 0;
		// if (!preper_input(av[1], top))
		// 	return 0;
		return 1;
	}
	return 0;
	// while (i < ac)
	// {
	// 	if (!is_digit(av[i]))
	// 		return 0;
	// 	i++;
	// }
	// i = 1;
	// while (i < ac)
	// {
	// 	if (!push(to_int(av[i]), top, i - 1))
	// 		return 0;
	// 	i++;
	// }
	// if (!check_dup(*top) || is_sorted(*top))
	// 	return 0;
	return 1;
}
