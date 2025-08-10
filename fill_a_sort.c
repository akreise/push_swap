/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_a_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/17 19:09:51 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:25:32 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pos_in_st(int ind, t_stack st)
{
	int		i;
	t_node	*cur;

	i = 1;
	cur = st.top;
	while (cur->ind != ind)
	{
		i++;
		cur = cur->next;
	}
	return (i);
}

void	move_to_top(t_stack *a, t_stack *b, int needed_ind)
{
	if (pos_in_st(needed_ind, *b) <= b->len / 2)
		rotate(a, b, 'b');
	else
		reverse_r(a, b, 'b');
}

void	push_or_swap_a(t_stack *a, t_stack *b, int	*flag)
{
	if (*flag == 0 && b->top->ind == b->len - 1)
	{
		push_a(a, b);
		*flag = 1;
	}
	else if (*flag == 0 && b->top->ind == b->len)
		push_a(a, b);
	else if (*flag == 1 && b->top->ind == b->len + 1)
	{
		push_a(a, b);
		swap(a, b, 'a');
		*flag = 0;
	}
}

void	fill_a_sort(t_stack *a, t_stack *b)
{
	int	flag;

	flag = 0;
	while (b->top)
	{
		if (flag == 0 && b->top->ind == b->len - 1)
			push_or_swap_a(a, b, &flag);
		else if (flag == 0 && b->top->ind == b->len)
			push_or_swap_a(a, b, &flag);
		else if (flag == 1 && b->top->ind == b->len + 1)
			push_or_swap_a(a, b, &flag);
		else
			move_to_top(a, b, b->len + flag);
	}
}
