/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_r.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 15:57:27 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:44:04 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_r_o(t_stack *stack)
{
	t_node	*last;

	if (stack->len > 1)
	{
		last = last_node(stack);
		stack->top = last;
	}
}

void	reverse_r(t_stack *a, t_stack *b, char stack)
{
	if (stack == 'a')
	{
		reverse_r_o(a);
		write(1, "rra\n", 4);
	}
	if (stack == 'b')
	{
		reverse_r_o(b);
		write(1, "rrb\n", 4);
	}
	if (stack == 'r')
	{
		reverse_r_o(a);
		reverse_r_o(b);
		write(1, "rrr\n", 4);
	}
}
