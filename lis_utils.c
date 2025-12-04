/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 08:48:46 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:49:37 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int *to_arr(t_node *a)
{
    int *arr;
    int i;

    i = 0;
    arr = malloc(sizeof(int) * list_len(a));
    if (!arr)
        return NULL;
    while (a)
    {

        arr[i] = a->value;
        a = a->next;
        i++;
    }

    return arr;
}

int list_len(t_node *a)
{
    int i;

    i = 0;
    while (a)
    {
        i++;
        a = a->next;
    }
    return i;
}

void free_list(t_node *top)
{
    t_node *temp;
    while (top)
    {
        temp = top;
        top = top->next;
        free(temp);
    }
}