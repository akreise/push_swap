/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 15:07:05 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:44:35 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_o(t_stack *stack)
{
	t_node	*first;

	if (stack->len > 1)
	{
		first = stack->top;
		stack->top = first->next;
	}
}

void	rotate(t_stack *a, t_stack *b, char stack)
{
	if (stack == 'a')
	{
		rotate_o(a);
		write(1, "ra\n", 3);
	}
	if (stack == 'b')
	{
		rotate_o(b);
		write(1, "rb\n", 3);
	}
	if (stack == 'r')
	{
		rotate_o(a);
		rotate_o(b);
		write(1, "rr\n", 3);
	}
}
