/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   evacuation_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:44:38 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 17:14:24 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void move(t_node **a, t_node **b, t_priority best)
{
    save_moves(a, b, best.value_of_index_in_a, best.value);
    go_to_top(a, b, best.value, 'b');
    go_to_top(a, b, best.value_of_index_in_a, 'a');
    do_op("pa", a, b);
}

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

int get_cost_to_top(t_node *top, int target_index)
{
    if (target_index == 0 || target_index == -1 || !top)
        return 0;
    if (target_index <= list_len(top) / 2)
        return target_index;
    else
        return list_len(top) - target_index;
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