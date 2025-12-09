/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 08:35:45 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 18:28:12 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	init_list(int ac, char **av, t_node **top)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!preper_input(av[i], top))
			return (0);
		i++;
	}
	if (!check_dup(*top))
		return (0);
	return (1);
}
