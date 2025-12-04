/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:50:16 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:50:17 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sa_sb(t_node **top)
{
    if (!*top || !(*top)->next)
        return;

    t_node *node_a;
    t_node *node_b;
    t_node *node_c;

    node_a = *top;
    node_b = (*top)->next;
    node_c = node_b->next;

    node_a->next = node_c;
    node_b->next = node_a;
    *top = node_b;
}
void pa(t_node **top_a, t_node **top_b)
{
    if (!*top_b)
        return;
    t_node *temp_node;
    temp_node = *top_a;
    *top_a = *top_b;
    *top_b = (*top_b)->next;
    (*top_a)->next = temp_node;
}

void pb(t_node **top_a, t_node **top_b)
{
    if (!*top_a)
        return;
    t_node *temp_node;
    temp_node = *top_b;
    *top_b = *top_a;
    *top_a = (*top_a)->next;
    (*top_b)->next = temp_node;
}

void ra_rb(t_node **top)
{
    t_node *temp_top;
    t_node *temp_i;

    if (!*top || !(*top)->next)
        return;
    temp_i = *top;
    temp_top = *top;
    *top = (*top)->next;
    while (temp_i->next)
        temp_i = temp_i->next;
    temp_i->next = temp_top;
    temp_top->next = NULL;
}

void rra_rrb(t_node **top)
{
    t_node *temp_last;
    t_node *temp_i;

    if (!*top || !(*top)->next)
        return;
    temp_i = *top;
    while (temp_i->next)
    {
        temp_last = temp_i;
        temp_i = temp_i->next;
    }
    temp_i->next = *top;
    *top = temp_i;
    temp_last->next = NULL;
}
