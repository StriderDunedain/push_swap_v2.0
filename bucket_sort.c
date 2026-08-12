/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "sort_utils.h"

static int	int_sqrt(int value)
{
	int	root;

	root = 1;
	while (root * root < value)
		++root;
	return (root);
}

static int	position_of_max(t_node *stack)
{
	int	position;
	int	best_position;
	int	max_index;

	position = 0;
	best_position = 0;
	max_index = stack->index;
	while (stack)
	{
		if (stack->index > max_index)
		{
			max_index = stack->index;
			best_position = position;
		}
		stack = stack->next;
		++position;
	}
	return (best_position);
}

static void	push_window_to_b(t_ps *ps, int window)
{
	int	b_size;

	b_size = 0;
	while (ps->a)
	{
		if (ps->a->index <= b_size)
		{
			pb(ps);
			if (ps->b->next)
				rb(ps);
			++b_size;
		}
		else if (ps->a->index <= b_size + window)
		{
			pb(ps);
			++b_size;
		}
		else
			ra(ps);
	}
}

static void	pull_max_to_a(t_ps *ps)
{
	int	position;
	int	size;

	while (ps->b)
	{
		position = position_of_max(ps->b);
		size = stack_size(ps->b);
		if (position <= size / 2)
			while (position-- > 0)
				rb(ps);
		else
		{
			position = size - position;
			while (position-- > 0)
				rrb(ps);
		}
		pa(ps);
	}
}

void	bucket_sort(t_ps *ps)
{
	int	size;
	int	window;

	assign_ranks(ps->a);
	size = stack_size(ps->a);
	if (size < 2)
		return ;
	window = int_sqrt(size) * 13 / 10 + 1;
	push_window_to_b(ps, window);
	pull_max_to_a(ps);
}
