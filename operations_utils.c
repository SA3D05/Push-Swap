/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:26:33 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 16:10:23 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putstr_nl(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

static int	ft_diff(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (0);
		i++;
	}
	return (1);
}

static void	both_ab(char *op, t_node **a, t_node **b)
{
	if (ft_diff(op, "ss"))
	{
		sa_sb(a);
		sa_sb(b);
	}
	else if (ft_diff(op, "rr"))
	{
		ra_rb(a);
		ra_rb(b);
	}
	else if (ft_diff(op, "rrr"))
	{
		rra_rrb(a);
		rra_rrb(b);
	}
}

void	do_op(char *op, t_node **a, t_node **b)
{
	if (ft_diff(op, "sa"))
		sa_sb(a);
	else if (ft_diff(op, "sb"))
		sa_sb(b);
	else if (ft_diff(op, "pa"))
		pa(a, b);
	else if (ft_diff(op, "pb"))
		pb(a, b);
	else if (ft_diff(op, "ra"))
		ra_rb(a);
	else if (ft_diff(op, "rb"))
		ra_rb(b);
	else if (ft_diff(op, "rra"))
		rra_rrb(a);
	else if (ft_diff(op, "rrb"))
		rra_rrb(b);
	else
		both_ab(op, a, b);
	ft_putstr_nl(op);
}
