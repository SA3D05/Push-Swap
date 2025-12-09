/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   global_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:38:50 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 10:52:05 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	index_of(t_node *top, int target_value)
{
	int	i;

	i = 0;
	while (top)
	{
		if (top->value == target_value)
			return (i);
		i++;
		top = top->next;
	}
	return (-1);
}

int	value_of(t_node *top, int target_index)
{
	int	i;

	i = 0;
	while (top)
	{
		if (i == target_index)
			return (top->value);
		i++;
		top = top->next;
	}
	return (i);
}

int	get_min_value(t_node *top)
{
	int	min_value;

	min_value = top->value;
	top = top->next;
	while (top)
	{
		if (min_value > top->value)
			min_value = top->value;
		top = top->next;
	}
	return (min_value);
}

int	get_max_value(t_node *top)
{
	int	max_value;

	max_value = top->value;
	top = top->next;
	while (top)
	{
		if (max_value < top->value)
			max_value = top->value;
		top = top->next;
	}
	return (max_value);
}
