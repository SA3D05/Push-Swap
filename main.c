/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 17:00:31 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:52:40 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void display(t_node *a, t_node *b)
{
    fprintf(stderr, "stack a : ");
    while (a)
    {
        fprintf(stderr, "%d ", a->value);
        a = a->next;
    }
    fprintf(stderr, "\nstack b : ");
    while (b)
    {
        fprintf(stderr, "%d ", b->value);
        b = b->next;
    }
    fprintf(stderr, "\n\n");
}

int main(int ac, char **av)
{
    t_node *a;
    t_node *b;

    b = NULL;
    a = NULL;

    if (!init_list(ac, av, &a))
        return 1;
    keep_lis(&a, &b);
    move_to_a(&a, &b);

    while (!is_sorted(a))
        go_to_top(&a, &b, get_min_value(a), 'a');

    display(a, b);
    free_list(a);
    free_list(b);

    return 0;
}
