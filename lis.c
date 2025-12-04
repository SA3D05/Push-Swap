/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:29:33 by satifi            #+#    #+#             */
/*   Updated: 2025/12/04 12:39:34 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int max(int *arr, int i, int *lis, int size)
{
    int j;
    int max;

    j = i + 1;
    max = 0;
    while (j < size)
    {
        if (arr[i] < arr[j] && lis[j] > max)
            max = lis[j];
        j++;
    }
    return max;
}

static int arr_max_index(int *lis, int size)
{
    int i;
    int max;

    i = 1;
    max = 0;
    while (i < size)
    {
        if (lis[i] > lis[max])
            max = i;
        i++;
    }
    return max;
}

static int *will_stay(int *arr, int *lis, int size)
{
    int current_value;
    int current_lis;
    int i;
    int j;
    int *res;

    j = 1;
    i = arr_max_index(lis, size) + 1;
    current_value = arr[i - 1];
    current_lis = lis[i - 1];
    res = malloc(sizeof(int) * current_lis);
    res[0] = i - 1;
    while (i < size)
    {
        if (arr[i] > current_value && lis[i] == current_lis - 1)
        {
            res[j++] = i;
            current_value = arr[i];
            current_lis--;
        }
        i++;
    }
    return res;
}

static int *lis(int *arr, int size)
{
    int *lis;
    int *stay;
    int i;

    i = 0;
    lis = malloc(sizeof(int) * size);
    while (i < size)
        lis[i++] = 1;
    i = size - 1;
    while (i >= 0)
    {
        if (i == size - 1)
            lis[i] = 1;
        else
            lis[i] = 1 + max(arr, i, lis, size);
        i--;
    }
    stay = will_stay(arr, lis, size);
    free(arr);
    free(lis);
    return stay;
}
void push_non_lis(t_node **a, t_node **b)
{
    int *lis_arr;
    int j;
    int len;
    int i;

    i = 0;
    j = 0;
    lis_arr = lis(to_arr(*a), list_len(*a));
    len = list_len(*a);

    while (i < len)
    {
        if ((*a)->index == lis_arr[j])
        {
            do_op("ra", a, b);
            j++;
        }
        else
            do_op("pb", a, b);
        i++;
    }
    free(lis_arr);
}