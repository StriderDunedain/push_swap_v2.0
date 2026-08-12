/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 05:17:33 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 05:17:34 by mtrukhin         ###   ########.fr       */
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

void	selection_sort(t_ps *ps)
{
	int	size;
	int	rank;
	int	position;

	assign_ranks(ps->a);
	size = stack_size(ps->a);
	rank = 0;
	while (rank < size)
	{
		position = position_of_rank(ps->a, rank);
		if (position <= stack_size(ps->a) / 2)
			while (position-- > 0)
				ra(ps);
		else
		{
			position = stack_size(ps->a) - position;
			while (position-- > 0)
				rra(ps);
		}
		pb(ps);
		++rank;
	}
	while (ps->b)
		pa(ps);
}
