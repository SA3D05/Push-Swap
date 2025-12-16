/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:50:16 by satifi            #+#    #+#             */
/*   Updated: 2025/12/15 18:05:40 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa_sb(t_node **top)
{
	t_node	*temp;

	if (!*top || !(*top)->next)
		return ;
	temp = *top;
	*top = (*top)->next;
	temp->next = (*top)->next;
	(*top)->next = temp;
}

void	pa(t_node **top_a, t_node **top_b)
{
	t_node	*temp_node;

	if (!*top_b)
		return ;
	temp_node = *top_a;
	*top_a = *top_b;
	*top_b = (*top_b)->next;
	(*top_a)->next = temp_node;
}

void	pb(t_node **top_a, t_node **top_b)
{
	t_node	*temp_node;

	if (!*top_a)
		return ;
	temp_node = *top_b;
	*top_b = *top_a;
	*top_a = (*top_a)->next;
	(*top_b)->next = temp_node;
}

void	ra_rb(t_node **top)
{
	t_node	*temp_top;
	t_node	*temp_i;

	if (!*top || !(*top)->next)
		return ;
	temp_i = *top;
	temp_top = *top;
	*top = (*top)->next;
	while (temp_i->next)
		temp_i = temp_i->next;
	temp_i->next = temp_top;
	temp_top->next = NULL;
}

void	rra_rrb(t_node **top)
{
	t_node	*temp_last;
	t_node	*temp_i;

	if (!*top || !(*top)->next)
		return ;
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
