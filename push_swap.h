/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:09:31 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 08:43:04 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H
#define SIZE 5
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct s_node
{
	int value;
	int index;
	struct s_node *next;

} t_node;

typedef struct s_priority
{
	int value;
	int cost;
	int value_of_index_in_a;
} t_priority;

void free_list(t_node *top);
void sa_sb(t_node **top);
void pa(t_node **top_a, t_node **top_b);
void pb(t_node **top_a, t_node **top_b);
void ra_rb(t_node **top);
void rra_rrb(t_node **top);
void ft_bzero(void *s, size_t n);

void do_op(char *op, t_node **top_a, t_node **top_b);
int init_list(int ac, char **av, t_node **top);
void display(t_node *a, t_node *b);
int max(int *arr, int i, int *lis, int size);
int max_index(int *lis, int size);
int *will_stay(int *arr, int *lis, int size);
int *lis(int *arr, int size);
int is_sorted(t_node *top);
void keep_lis(t_node **a, t_node **b);
void move_to_a(t_node **a, t_node **b);
#endif