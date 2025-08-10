/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 16:01:11 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:39:58 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(int ac, char **av)
{
	t_stack	a;
	t_stack	b;

	a.len = 0;
	a.top = NULL;
	b.len = 0;
	b.top = NULL;
	fill_a(&a, ac, av);
	if (a.len <= 5)
		small_case(a.len, &a, &b);
	else if (a.len > 5 && a.len < 250)
		fill_b_sort(&a, &b, 4);
	else
		fill_b_sort(&a, &b, 8);
	fill_a_sort(&a, &b);
	clear_st(&a);
}

int	main(int ac, char **av)
{
	if (ac > 1)
	{
		av_check(ac, av);
		push_swap(ac, av);
	}
	return (0);
}
