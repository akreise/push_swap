/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_b_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 19:55:43 by akreise           #+#    #+#             */
/*   Updated: 2024/11/19 19:27:53 by akreise          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	new_cur_max_ind(t_stack *a, int cur_max_ind, int chunk_size)
{
	if (a->len < chunk_size + chunk_size / 2)
		return (cur_max_ind + a->len);
	else
		return (cur_max_ind + chunk_size);
}

void	fill_b_sort(t_stack *a, t_stack *b, int chunk_num)
{
	int		chunk_size;
	int		cur_max_ind;
	int		mid_ind;
	t_node	*cur;

	chunk_size = a->len / chunk_num;
	cur_max_ind = chunk_size;
	cur = a->top;
	while (a->top)
	{
		mid_ind = cur_max_ind - (chunk_size / 2);
		if (cur->ind <= cur_max_ind)
		{
			push_b(a, b);
			if (cur->ind <= mid_ind)
				rotate(a, b, 'b');
		}
		else
			rotate(a, b, 'a');
		cur = a->top;
		if (b->len == cur_max_ind)
			cur_max_ind = new_cur_max_ind(a, cur_max_ind, chunk_size);
	}
}
