/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_case.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 10:54:43 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 18:28:40 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	two(t_stack *a, t_stack *b)
{
	t_node	*first;

	first = a->top;
	if (first->ind > first->next->ind)
		swap(a, b, 'a');
}

static void	three(t_stack *a, t_stack *b)
{
	if ((pos_in_st(1, *a) == 1 && pos_in_st(3, *a) == 2))
	{
		reverse_r(a, b, 'a');
		swap(a, b, 'a');
	}
	else if (pos_in_st(2, *a) == 1)
	{
		if (pos_in_st(1, *a) == 2)
			swap(a, b, 'a');
		if (pos_in_st(1, *a) == 3)
			reverse_r(a, b, 'a');
	}
	else if (pos_in_st(3, *a) == 1)
	{
		if (pos_in_st(1, *a) == 2)
			rotate(a, b, 'a');
		if (pos_in_st(1, *a) == 3)
		{
			swap(a, b, 'a');
			reverse_r(a, b, 'a');
		}
	}
}

static	void	four(t_stack *a, t_stack *b)
{
	if (a->top->ind != 4)
	{
		if (pos_in_st(4, *a) == 2)
			swap(a, b, 'a');
		else if (pos_in_st(4, *a) == 3)
		{
			rotate(a, b, 'a');
			swap(a, b, 'a');
		}
		else
			reverse_r(a, b, 'a');
	}
	push_b(a, b);
	three(a, b);
	push_a(a, b);
	rotate(a, b, 'a');
}

static	void	five(t_stack *a, t_stack *b)
{
	if (a->top->ind != 5)
	{
		if (pos_in_st(5, *a) == 2)
			swap(a, b, 'a');
		else if (pos_in_st(5, *a) == 3)
		{
			rotate(a, b, 'a');
			swap(a, b, 'a');
		}
		else if (pos_in_st(5, *a) == 4)
		{
			reverse_r(a, b, 'a');
			reverse_r(a, b, 'a');
		}
		else
			reverse_r(a, b, 'a');
	}
	push_b(a, b);
	four(a, b);
	push_a(a, b);
	rotate(a, b, 'a');
}

void	small_case(int num, t_stack *a, t_stack *b)
{
	if (num == 2)
		two(a, b);
	if (num == 3)
		three(a, b);
	if (num == 4)
		four(a, b);
	if (num == 5)
		five(a, b);
}
