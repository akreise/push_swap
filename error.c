/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 12:56:18 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:20:04 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	clear_st(t_stack *st)
{
	t_node	*first;
	t_node	*cur;
	t_node	*new;

	first = st->top;
	new = first->next;
	while (new->next != first)
	{
		cur = new;
		new = cur->next;
		free(cur);
	}
	free(new);
	free(first);
	st->top = NULL;
}

void	error(t_stack *a, t_stack *b)
{
	if (a && a->top)
		clear_st(a);
	if (b && b->top)
		clear_st(b);
	write(2, "Error\n", 6);
	exit(1);
}
