/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "sort_utils.h"

void	radix_sort(t_ps *ps)
{
	int	size;
	int	max_rank;
	int	bit;
	int	i;

	assign_ranks(ps->a);
	size = stack_size(ps->a);
	if (size < 2)
		return ;
	max_rank = size - 1;
	bit = 0;
	while ((max_rank >> bit) != 0)
	{
		i = 0;
		while (i++ < size)
		{
			if ((ps->a->index >> bit) & 1)
				ra(ps);
			else
				pb(ps);
		}
		while (ps->b)
			pa(ps);
		++bit;
	}
}
