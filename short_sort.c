/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   short_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:09:11 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 11:10:32 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_shortest(t_node **a, t_node **b)
{
	int	min_val;

	min_val = get_min_value(*a);
	go_to_top(a, b, min_val, 'a');
	do_op("pb", a, b);
}

void	short_sort(t_node **a, t_node **b)
{
	while (list_len(*a) > 3)
		move_shortest(a, b);
	while (!is_sorted(*a))
	{
		if ((*a)->value > (*a)->next->value)
		{
			sa_sb(a);
			write(1, "sa\n", 3);
		}
		else
			do_op("rra", a, b);
	}
	while (*b)
		do_op("pa", a, b);
}
