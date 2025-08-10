/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 19:37:27 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:43:00 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				ind;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node	*top;
	int		len;
}			t_stack;

void	swap(t_stack *a, t_stack *b, char stack);
void	push_a(t_stack *a, t_stack *b);
void	push_b(t_stack *a, t_stack *b);
void	rotate(t_stack *a, t_stack *b, char stack);
void	reverse_r(t_stack *a, t_stack *b, char stack);
t_node	*create_node(int value);
void	node_to_stack(t_stack *stack, t_node *new);
t_node	*last_node(t_stack *stack);
void	fill_a(t_stack *a, int ac, char **av);
void	small_case(int num, t_stack *a, t_stack *b);
int		ft_atoi(const char *nptr);
void	fill_b_sort(t_stack *a, t_stack *b, int chunk_num);
int		pos_in_st(int ind, t_stack st);
void	move_to_top(t_stack *a, t_stack *b, int needed_ind);
void	push_or_swap_a(t_stack *a, t_stack *b, int *flag);
void	fill_a_sort(t_stack *a, t_stack *b);
void	av_check(int ac, char **av);
void	dupl_check(t_stack *a);
void	ord_check(t_stack *a);
void	push_swap(int ac, char **av);
void	clear_st(t_stack *st);
void	error(t_stack *a, t_stack *b);

#endif
