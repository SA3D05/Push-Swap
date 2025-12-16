/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 08:35:30 by satifi            #+#    #+#             */
/*   Updated: 2025/12/15 18:03:58 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_char_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	to_int(char *str)
{
	long	result;
	int		sign;
	int		i;

	i = 0;
	sign = 0;
	result = 0;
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
		return (-(int)result);
	return ((int)result);
}

int	is_number(char *str, int *i)
{
	if (str[*i] == '-')
	{
		*i += 1;
		if (!is_char_digit(str[*i]))
			return (0);
		while (is_char_digit(str[*i]))
			*i += 1;
		if (str[*i] == '-')
			return (0);
		return (1);
	}
	else if (is_char_digit(str[*i]))
	{
		while (is_char_digit(str[*i]))
			*i += 1;
		if (str[*i] == '-')
			return (0);
		return (1);
	}
	else
		return (0);
}

int	check_dup(t_node *top)
{
	t_node	*temp;

	if (!top)
		return (1);
	while (top->next)
	{
		temp = top->next;
		while (temp)
		{
			if (top->value == temp->value)
				return (0);
			temp = temp->next;
		}
		top = top->next;
	}
	return (1);
}
