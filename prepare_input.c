/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prepare_input.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 10:01:19 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 15:21:26 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(int value, t_node **head, int index)
{
	t_node	*new_node;
	t_node	*temp_head;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (0);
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
	return (1);
}

static int	get_next_nb(char *str, int *i, int *result)
{
	unsigned long	current_number;
	int				sign;

	current_number = 0;
	sign = 1;
	if (str[*i] == '-')
	{
		sign = -1;
		*i += 1;
	}
	else if (str[*i] == '+')
		*i += 1;
	while (is_char_digit(str[*i]))
	{
		current_number = current_number * 10 + (str[*i] - '0');
		*i += 1;
	}
	if (is_overflow(current_number, sign))
		return (0);
	*result = (int)(current_number * sign);
	return (1);
}

int	preper_input(char *str, t_node **top)
{
	int	i;
	int	insertion_index;
	int	current_number;

	i = 0;
	insertion_index = 0;
	current_number = 0;
	if (!is_valide(str))
		return (0);
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] == '\0')
			return (1);
		if (!get_next_nb(str, &i, &current_number))
			return (0);
		push(current_number, top, insertion_index);
		current_number = 0;
		insertion_index += 1;
	}
	return (1);
}
