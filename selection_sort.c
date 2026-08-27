/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 05:17:33 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:19:49 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "sort_utils.h"

static int	position_of_rank(t_node *stack, int rank)
{
	int	position;

	position = 0;
	while (stack && stack->index != rank)
	{
		++position;
		stack = stack->next;
	}
	return (position);
}

void	selection_sort(t_info *push_swap)
{
	int	size;
	int	rank;
	int	position;

	assign_ranks(push_swap->a);
	size = stack_size(push_swap->a);
	rank = 0;
	while (rank < size)
	{
		position = position_of_rank(push_swap->a, rank);
		if (position <= stack_size(push_swap->a) / 2)
			while (position-- > 0)
				ra(push_swap);
		else
		{
			position = stack_size(push_swap->a) - position;
			while (position-- > 0)
				rra(push_swap);
		}
		pb(push_swap);
		++rank;
	}
	while (push_swap->b)
		pa(push_swap);
}
