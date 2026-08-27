/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:19:49 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "sort_utils.h"

void	radix_sort(t_info *push_swap)
{
	int	size;
	int	max_rank;
	int	bit;
	int	i;

	assign_ranks(push_swap->a);
	size = stack_size(push_swap->a);
	if (size < 2)
		return ;
	max_rank = size - 1;
	bit = 0;
	while ((max_rank >> bit) != 0)
	{
		i = 0;
		while (i++ < size)
		{
			if ((push_swap->a->index >> bit) & 1)
				ra(push_swap);
			else
				pb(push_swap);
		}
		while (push_swap->b)
			pa(push_swap);
		++bit;
	}
}
