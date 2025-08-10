/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 12:37:31 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:38:52 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_a_o(t_stack *a, t_stack *b, t_node *first_a, t_node *first_b)
{
	t_node	*last_a;
	t_node	*last_b;

	last_b = last_node(b);
	if (b->len == 1)
		b->top = NULL;
	else
	{
		b->top = first_b->next;
		last_b->next = b->top;
	}
	if (first_a == NULL)
	{
		a->top = first_b;
		first_b->next = first_b;
	}
	else
	{
		last_a = last_node(a);
		a->top = first_b;
		first_b->next = first_a;
		last_a->next = a->top;
	}
}

void	push_a(t_stack *a, t_stack *b)
{
	t_node	*first_a;
	t_node	*first_b;

	if (b->len > 0)
	{
		first_b = b->top;
		first_a = a->top;
		push_a_o(a, b, first_a, first_b);
		b->len--;
		a->len++;
		write(1, "pa\n", 3);
	}
}

static void	push_b_o(t_stack *a, t_stack *b, t_node *first_a, t_node *first_b)
{
	t_node	*last_a;
	t_node	*last_b;

	last_a = last_node(a);
	if (a->len == 1)
		a->top = NULL;
	else
	{
		a->top = first_a->next;
		last_a->next = a->top;
	}
	if (first_b == NULL)
	{
		b->top = first_a;
		first_a->next = first_a;
	}
	else
	{
		last_b = last_node(b);
		b->top = first_a;
		first_a->next = first_b;
		last_b->next = b->top;
	}
}

void	push_b(t_stack *a, t_stack *b)
{
	t_node	*first_a;
	t_node	*first_b;

	if (a->len > 0)
	{
		first_a = a->top;
		first_b = b->top;
		push_b_o(a, b, first_a, first_b);
		a->len--;
		b->len++;
		write(1, "pb\n", 3);
	}
}
