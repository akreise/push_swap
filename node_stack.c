/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 13:32:59 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:34:06 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_node(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (0);
	new->value = value;
	new->ind = 0;
	new->next = NULL;
	return (new);
}

void	node_to_stack(t_stack *stack, t_node *new)
{
	t_node	*last;

	if (!stack->top)
	{
		stack->top = new;
		new->next = new;
	}
	else
	{
		last = stack->top;
		while (last->next != stack->top)
			last = last->next;
		last->next = new;
		new->next = stack->top;
	}
	stack->len++;
}

t_node	*last_node(t_stack *stack)
{
	t_node	*cur;
	t_node	*first;

	first = stack->top;
	cur = first;
	while (cur->next != first)
		cur = cur->next;
	return (cur);
}

static void	indices(t_stack *a)
{
	t_node	*cur;
	t_node	*other;
	int		ind;

	cur = a->top;
	while (cur->ind == 0)
	{
		other = cur->next;
		ind = 0;
		while (other != cur)
		{
			if (cur->value > other->value)
				ind++;
			other = other->next;
		}
		cur->ind = ind + 1;
		cur = cur->next;
	}
}

void	fill_a(t_stack *a, int ac, char **av)
{
	int		i;
	int		value;
	t_node	*new;

	i = 1;
	while (i < ac)
	{
		value = ft_atoi(av[i]);
		new = create_node(value);
		if (!new)
			error(a, NULL);
		node_to_stack(a, new);
		i++;
	}
	indices(a);
	dupl_check(a);
	ord_check(a);
}
