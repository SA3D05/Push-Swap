/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:09:31 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 18:36:40 by satifi           ###   ########.fr       */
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

// the moves
void pa(t_node **top_a, t_node **top_b);
void pb(t_node **top_a, t_node **top_b);
void ra_rb(t_node **top);
void rra_rrb(t_node **top);
void do_op(char *op, t_node **top_a, t_node **top_b);

// list utils
int *to_arr(t_node *a);
int list_len(t_node *a);
void free_list(t_node *top);
int is_sorted(t_node *top);

// init list
int init_list(int ac, char **av, t_node **top);

// part 1
void push_non_lis(t_node **a, t_node **b);

// part 2
void move_b_to_a(t_node **a, t_node **b);
void save_moves(t_node **a, t_node **b, int target_value_a, int target_value_b);
void move(t_node **a, t_node **b, t_priority best);
int get_cost_to_top(t_node *top, int target_index);
void move_to_top(t_node **a, t_node **b, int target);
void go_to_top(t_node **a, t_node **b, int target_value, char stack);
int find_target_index_in_a(t_node *a, int target_value);
// utils
int index_of(t_node *top, int target_value);
int value_of(t_node *top, int target_index);
int get_min_value(t_node *top);
int get_max_value(t_node *top);

int ft_atoi(const char *str);
// void free_list(t_node *top);
// void display(t_node *a, t_node *b);
// int max(int *arr, int i, int *lis, int size);
// int max_index(int *lis, int size);
// int *will_stay(int *arr, int *lis, int size);
// int *lis(int *arr, int size);
// int is_sorted(t_node *top);
// void move_b_to_a(t_node **a, t_node **b);
#endif