/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 08:35:45 by satifi            #+#    #+#             */
/*   Updated: 2025/12/05 12:08:45 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
			{

				// fprintf(stderr, "there is a duplicate\n");
				return 0;
			}
			temp = temp->next;
		}
		top = top->next;
	}
	return 1;
}

int is_valide(char *str)
{
	int i;
	if (!is_there_ascii(str))
	{
		// fprintf(stderr, "input not valide\n");
		return 0;
	}
	i = 0;
	while (str[i])
	{
		if (str[i] == ' ')
		{
			if (str[i + 1] == ' ')
			{
				// fprintf(stderr, "input not valide\n");
				return 0;
			}
			// else if (str[i + 1] == '\0')
			// {
			// 	// fprintf(stderr, "input not valide\n");
			// 	return 0;
			// }
			else
				i++;
		}
		else
		{
			if (!is_number(str, &i))
			{
				// fprintf(stderr, "input not valide\n");
				return 0;
			}
		}
	}
	return 1;
}

int preper_input(char *str, t_node **top)
{
	int i;
	int insertion_index;
	long current_number;
	int sign;

	i = 0;
	insertion_index = 0;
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
		if (sign == 1 && current_number > (long)2147483647)
		{

			// fprintf(stderr, "int limits errot\n");
			return 0;
		}
		else if (sign == -1 && current_number > (long)2147483648)
		{
			// fprintf(stderr, "int limits errot\n");
			return 0;
		}
		push(current_number * sign, top, insertion_index);
		current_number = 0;
		insertion_index += 1;
		if (str[i] == ' ')
			i++;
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
		else if (!preper_input(av[1], top))
			return 0;
		// fprintf(stderr, "pass input validate success!\n");
	}
	else
	{
		while (i < ac)
			if (!is_valide(av[i++]))
				return 0;
		i = 1;
		while (i < ac)
		{
			if (!push(to_int(av[i]), top, i - 1))
				return 0;
			i++;
		}
	}
	if (!check_dup(*top) || is_sorted(*top))
	{
		// fprintf(stderr, "sort or dup errot\n");
		return 0;
	}
	// fprintf(stderr, "initial the linked list successfully!\n");
	return 1;
}
