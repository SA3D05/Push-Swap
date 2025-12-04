/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   evacuation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:42:21 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:56:04 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void save_moves(t_node **a, t_node **b, int target_value_a, int target_value_b)
{

	int target_index_a;
	int target_index_b;
	target_index_a = index_of(*a, target_value_a);
	target_index_b = index_of(*b, target_value_b);

	if (target_index_a <= list_len(*a) / 2 && target_index_b <= list_len(*b) / 2)
		while ((*a)->value != target_value_a && (*b)->value != target_value_b)
			do_op("rr", a, b);
	else if (target_index_a > list_len(*a) / 2 && target_index_b > list_len(*b) / 2)
		while ((*a)->value != target_value_a && (*b)->value != target_value_b)
			do_op("rrr", a, b);
}

void go_to_top(t_node **a, t_node **b, int target_value, char stack)
{
	int target_index;
	t_node **top;

	if (stack == 'a')
		top = a;
	else
		top = b;
	target_index = index_of(*top, target_value);
	if (target_index <= list_len(*top) / 2)
		while ((*top)->value != target_value)
		{
			if (stack == 'a')
				do_op("ra", a, b);
			else
				do_op("rb", a, b);
		}
	else
		while ((*top)->value != target_value)
		{
			if (stack == 'a')
				do_op("rra", a, b);
			else
				do_op("rrb", a, b);
		}
}

void move_to_a(t_node **a, t_node **b)
{
	t_priority best;
	t_node *current_node;
	int index_in_a;
	int cost_a;
	int cost_b;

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

int get_cost_to_top(t_node *top, int target_index)
{
	if (target_index == 0 || target_index == -1 || !top)
		return 0;
	if (target_index <= list_len(top) / 2)
		return target_index;
	else // like rra the last become the first
		return list_len(top) - target_index;
}

int find_target_index_in_a(t_node *a, int target_value)
{
	int min_val = get_min_value(a);
	int max_val = get_max_value(a);
	int i;

	i = 0;
	if (target_value > max_val || target_value < min_val)
		return index_of(a, min_val);
	while (a->next)
	{
		if (a->value < target_value && a->next->value > target_value)
			return i + 1;
		a = a->next;
		i++;
	}
	return 0;
}
void move_to_top(t_node **a, t_node **b, int target)
{
	int target_index;

	target_index = get_index(*b, target);
	if (target_index == 0 || !*b)
		return;
	if (target_index > list_len(*b) / 2)
		while ((*b)->value != target)
			do_op("rrb", a, b);
	else
		while ((*b)->value != target)
			do_op("rb", a, b);
}
