/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   evacuation_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:44:38 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:47:15 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_max_value(t_node *top)
{
    int max_value;

    max_value = top->value;
    top = top->next;
    while (top)
    {
        if (max_value < top->value)
            max_value = top->value;
        top = top->next;
    }
    return max_value;
}
int get_min_value(t_node *top)
{
    int min_value;

    min_value = top->value;
    top = top->next;
    while (top)
    {
        if (min_value > top->value)
            min_value = top->value;
        top = top->next;
    }
    return min_value;
}
int index_of(t_node *top, int target_value)
{
    int i;

    i = 0;
    while (top)
    {
        if (top->value == target_value)
            return i;
        i++;
        top = top->next;
    }
    return -1;
}
int value_of(t_node *top, int target_index)
{
    int i;

    i = 0;
    while (top)
    {
        if (i == target_index)
            return top->value;
        i++;
        top = top->next;
    }
    return i;
}

void move(t_node **a, t_node **b, t_priority best)
{
    save_moves(a, b, best.value_of_index_in_a, best.value);
    go_to_top(a, b, best.value, 'b');
    go_to_top(a, b, best.value_of_index_in_a, 'a');
    do_op("pa", a, b);
}