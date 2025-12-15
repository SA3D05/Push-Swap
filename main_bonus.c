/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 10:41:11 by satifi            #+#    #+#             */
/*   Updated: 2025/12/15 18:00:35 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	is_op_valide(char *str)
{
	if (ft_diff(str, "pa"))
		return (1);
	else if (ft_diff(str, "pb"))
		return (1);
	else if (ft_diff(str, "sa"))
		return (1);
	else if (ft_diff(str, "sb"))
		return (1);
	else if (ft_diff(str, "ra"))
		return (1);
	else if (ft_diff(str, "rb"))
		return (1);
	else if (ft_diff(str, "rra"))
		return (1);
	else if (ft_diff(str, "rrb"))
		return (1);
	else if (ft_diff(str, "ss"))
		return (1);
	else if (ft_diff(str, "rr"))
		return (1);
	else if (ft_diff(str, "rrr"))
		return (1);
	else
		return (0);
}

static int	execute_ops(t_node **a, t_node **b)
{
	char	*str;

	str = get_next_line(0);
	if (!str)
		return (0);
	if (!is_op_valide(str))
	{
		free_list(*a);
		free_list(*b);
		write(2, "Error\n", 6);
		return (0);
	}
	while (str)
	{
		do_op(str, a, b);
		free(str);
		str = get_next_line(0);
	}
	return (1);
}

void	check_final(t_node *a, t_node *b)
{
	if (is_sorted(a) && b == NULL)
	{
		write(1, "OK\n", 3);
		free_list(a);
	}
	else
	{
		write(1, "KO\n", 3);
		free_list(a);
		free_list(b);
	}
}

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;

	if (ac == 1)
		return (0);
	b = NULL;
	a = NULL;
	if (!init_list(ac, av, &a))
	{
		free_list(a);
		write(2, "Error\n", 6);
		return (0);
	}
	if (is_sorted(a))
	{
		check_final(a, b);
		return (0);
	}
	if (!execute_ops(&a, &b))
		return (0);
	check_final(a, b);
	return (0);
}
