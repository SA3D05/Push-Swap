/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 08:35:30 by satifi            #+#    #+#             */
/*   Updated: 2025/12/05 09:02:20 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_str_digit(char *str)
{
    int i = 0;
    while (str[i])
    {
        if (str[i] == '-')
            i++;
        else if (str[i] < '0' || str[i] > '9')
            return 0;
        i++;
    }
    return 1;
}
int is_char_digit(char c)
{
    if (c >= '0' && c <= '9')
        return 1;
    return 0;
}
int is_there_ascii(char *str)
{
    int i;

    i = 0;
    if (str[i] == ' ')
        return 0;
    while (str[i])
    {
        if (!is_char_digit(str[i]) && str[i] != ' ' && str[i] != '-')
            return 0;
        i++;
    }
    return 1;
}
int to_int(char *str)
{
    long result = 0;
    int sign = 0;
    int i = 0;
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    while (str[i])
    {
        result *= 10;
        result += str[i] - '0';
        i++;
    }

    if (sign == -1)
        return -(int)result;
    return (int)result;
}

int is_number(char *str, int *i)
{
    if (str[*i] == '-')
    {
        *i += 1;
        if (!is_char_digit(str[*i]))
            return 0;
        while (is_char_digit(str[*i]))
            *i += 1;
        if (str[*i] == '-')
            return 0;
        return 1;
    }
    else if (is_char_digit(str[*i]))
    {
        while (is_char_digit(str[*i]))
            *i += 1;
        if (str[*i] == '-')
            return 0;
        return 1;
    }
    else
        return 0;
}
