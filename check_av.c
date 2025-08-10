/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_av.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 17:46:46 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:19:03 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	is_num(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		error(NULL, NULL);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			error(NULL, NULL);
		i++;
	}
}

void	av_check(int ac, char **av)
{
	int	i;

	i = 1;
	if (ac == 2)
	{
		is_num(av[i]);
		ft_atoi(av[i]);
		exit(1);
	}
	while (i < ac)
	{
		is_num(av[i]);
		ft_atoi(av[i]);
		i++;
	}
}

void	dupl_check(t_stack *a)
{
	t_node	*first;
	t_node	*cur;
	t_node	*other;

	first = a->top;
	cur = first;
	while (cur->next != first)
	{
		other = cur->next;
		while (other != first)
		{
			if (cur->value == other->value)
				error(a, NULL);
			other = other->next;
		}
		cur = cur->next;
	}
}

void	ord_check(t_stack *a)
{
	t_node	*cur;

	cur = a->top;
	while (cur->next != a->top)
	{
		if (cur->ind > cur->next->ind)
			return ;
		cur = cur->next;
	}
	clear_st(a);
	exit(1);
}
