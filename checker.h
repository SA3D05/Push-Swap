/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: satifi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 10:41:27 by satifi            #+#    #+#             */
/*   Updated: 2025/12/09 18:40:13 by satifi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 500
# endif

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

void	pa(t_node **top_a, t_node **top_b);
void	pb(t_node **top_a, t_node **top_b);
void	sa_sb(t_node **top);
void	ra_rb(t_node **top);
void	rra_rrb(t_node **top);
int		ft_diff(char *s1, char *s2);
void	do_op(char *op, t_node **top_a, t_node **top_b);

int		preper_input(char *str, t_node **top);
int		is_valide(char *str);
void	free_list(t_node *top);
int		is_sorted(t_node *top);
int		check_dup(t_node *top);
int		is_there_ascii(char *str);
int		init_list(int ac, char **av, t_node **a);
int		is_number(char *str, int *i);
int		is_char_digit(char c);
int		to_int(char *str);
int		is_valide(char *str);
int		is_overflow(unsigned long nb, int sign);
int		preper_input(char *str, t_node **top);

char	*ft_strdup(const char *s);
char	*get_next_line(int fd);
char	*ft_strjoin(char *s1, char const *s2);
int		has_newline(const char *str);
size_t	ft_strlen(const char *str);

#endif