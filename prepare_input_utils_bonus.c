/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prepare_input_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:01:15 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 15:34:25 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	is_correct(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!is_char_digit(str[i]) && str[i] != ' '
			&& str[i] != '-' && str[i] != '+')
			return (0);
		i++;
	}
	return (1);
}

int	is_valide(char *str)
{
	int	i;

	if (!is_correct(str))
		return (0);
	i = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] == '-' || str[i] == '+')
		{
			i++;
			if (!is_char_digit(str[i]))
				return (0);
		}
		while (is_char_digit(str[i]))
			i++;
		if (str[i] == '-' || str[i] == '+')
			return (0);
	}
	return (1);
}

int	is_overflow(unsigned long nb, int sign)
{
	if (sign == 1 && nb > (unsigned long)2147483647)
		return (1);
	else if (sign == -1 && nb > (unsigned long)2147483648UL)
		return (1);
	return (0);
}
