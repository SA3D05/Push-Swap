/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   evacuation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:42:21 by satifi            #+#    #+#             */
/*   Updated: 2025/12/10 10:48:35 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_b_to_a(t_node **a, t_node **b)
{
	t_priority	best;
	t_node		*current_node;
	int			index_in_a;
	int			cost_a;
	int			cost_b;

	while (*b)
	{
		current_node = *b;
		best.cost = -1;
		while (current_node)
		{
			index_in_a = find_target_index_in_a(*a, current_node->value);
			cost_a = get_cost_to_top(*a, index_in_a);
			cost_b = get_cost_to_top(*b, index_of(*b, current_node->value));
			if (best.cost == -1 || cost_a + cost_b < best.cost)
			{
				best.cost = cost_a + cost_b;
				best.value = current_node->value;
				best.value_of_index_in_a = value_of(*a, index_in_a);
			}
			current_node = current_node->next;
		}
		move(a, b, best);
	}
}

int	find_target_index_in_a(t_node *a, int target_value)
{
	int	min_val;
	int	max_val;
	int	i;

	min_val = get_min_value(a);
	max_val = get_max_value(a);
	i = 0;
	if (target_value > max_val || target_value < min_val)
		return (index_of(a, min_val));
	while (a->next)
	{
		if (a->value < target_value && a->next->value > target_value)
			return (i + 1);
		a = a->next;
		i++;
	}
	return (0);
}
