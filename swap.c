/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 20:21:02 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:46:51 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_o(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (stack->len > 1)
	{
		first = stack->top;
		last = last_node(stack);
		second = first->next;
		if (stack->len > 2)
			first->next = second->next;
		second->next = first;
		stack->top = second;
		if (stack->len > 2)
			last->next = second;
	}
}

void	swap(t_stack *a, t_stack *b, char stack)
{
	if (stack == 'a')
	{
		swap_o(a);
		write(1, "sa\n", 3);
	}
	if (stack == 'b')
	{
		swap_o(b);
		write(1, "sb\n", 3);
	}
	if (stack == 's')
	{
		swap_o(a);
		swap_o(b);
		write(1, "ss\n", 3);
	}
}
