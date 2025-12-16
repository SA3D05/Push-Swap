/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 11:48:55 by satifi            #+#    #+#             */
/*   Updated: 2025/12/15 18:03:52 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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
