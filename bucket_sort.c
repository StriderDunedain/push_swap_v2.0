/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:19:49 by mtrukhin         ###   ########.fr       */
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

static void	push_window_to_b(t_info *push_swap, int window)
{
	int	b_size;

	b_size = 0;
	while (push_swap->a)
	{
		if (push_swap->a->index <= b_size)
		{
			pb(push_swap);
			if (push_swap->b->next)
				rb(push_swap);
			++b_size;
		}
		else if (push_swap->a->index <= b_size + window)
		{
			pb(push_swap);
			++b_size;
		}
		else
			ra(push_swap);
	}
}

static void	pull_max_to_a(t_info *push_swap)
{
	int	position;
	int	size;

	while (push_swap->b)
	{
		position = position_of_max(push_swap->b);
		size = stack_size(push_swap->b);
		if (position <= size / 2)
			while (position-- > 0)
				rb(push_swap);
		else
		{
			position = size - position;
			while (position-- > 0)
				rrb(push_swap);
		}
		pa(push_swap);
	}
}

void	bucket_sort(t_info *push_swap)
{
	int	size;
	int	window;

	assign_ranks(push_swap->a);
	size = stack_size(push_swap->a);
	if (size < 2)
		return ;
	window = int_sqrt(size) * 13 / 10 + 1;
	push_window_to_b(push_swap, window);
	pull_max_to_a(push_swap);
}
