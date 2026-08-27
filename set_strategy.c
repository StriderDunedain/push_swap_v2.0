/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 04:45:37 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:40:23 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double	measure_disorder(t_node *a)
{
	t_node	*left;
	t_node	*right;
	size_t	total_pairs;
	size_t	mistakes;

	mistakes = 0;
	total_pairs = 0;
	left = a;
	while (left)
	{
		right = left->next;
		while (right)
		{
			if (left->value > right->value)
				++mistakes;
			++total_pairs;
			right = right->next;
		}
		left = left->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}

static void	select_adaptive_strategy(t_info *push_swap)
{
	if (push_swap->disorder < DISORDER_SIMPLE)
	{
		push_swap->strategy_info.complexity = "O(n^2)";
		push_swap->strategy_info.sort = selection_sort;
	}
	else if (push_swap->disorder < DISORDER_MEDIUM)
	{
		push_swap->strategy_info.complexity = "O(n*sqrt(n))";
		push_swap->strategy_info.sort = bucket_sort;
	}
	else
	{
		push_swap->strategy_info.complexity = "O(n log n)";
		push_swap->strategy_info.sort = radix_sort;
	}
}

static t_strategy_info	adaptive_strategy(void)
{
	const t_strategy_table	*table;
	size_t					i;

	table = strategy_table();
	i = 0;
	while (!table->items[i].adaptive)
		++i;
	return (table->items[i]);
}

void	select_strategy(t_info *push_swap)
{
	push_swap->disorder = measure_disorder(push_swap->a);
	if (!push_swap->strategy_info.flag || push_swap->strategy_info.adaptive)
	{
		push_swap->strategy_info = adaptive_strategy();
		select_adaptive_strategy(push_swap);
	}
}
