/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:26:33 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 10:27:15 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_putstr_nl(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
    write(1, "\n", 1);
}
static int ft_diff(char *s1, char *s2)
{
    int i;

    i = 0;
    while (s1[i] || s2[i])
    {
        if (s1[i] != s2[i])
            return 0;
        i++;
    }
    return 1;
}

void do_op(char *op, t_node **top_a, t_node **top_b)
{
    if (ft_diff(op, "pa"))
        pa(top_a, top_b);
    else if (ft_diff(op, "pb"))
        pb(top_a, top_b);
    else if (ft_diff(op, "ra"))
        ra_rb(top_a);
    else if (ft_diff(op, "rb"))
        ra_rb(top_b);
    else if (ft_diff(op, "rra"))
        rra_rrb(top_a);
    else if (ft_diff(op, "rrb"))
        rra_rrb(top_b);
    else if (ft_diff(op, "rr"))
    {
        ra_rb(top_a);
        ra_rb(top_b);
    }
    else if (ft_diff(op, "rrr"))
    {
        rra_rrb(top_a);
        rra_rrb(top_b);
    }
    ft_putstr_nl(op);
}