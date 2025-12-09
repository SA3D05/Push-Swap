/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:00:45 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 12:07:03 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	list_len(t_node *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

void	free_list(t_node *top)
{
	t_node	*temp;

	while (top)
	{
		temp = top;
		top = top->next;
		free(temp);
	}
}

int	is_sorted(t_node *top)
{
	int	last;

	if (top == NULL || top->next == NULL)
		return (1);
	last = top->value;
	top = top->next;
	while (top)
	{
		if (last > top->value)
			return (0);
		last = top->value;
		top = top->next;
	}
	return (1);
}
