/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 04:45:37 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/17 21:57:18 by mtrukhin         ###   ########.fr       */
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

static void	select_adaptive_strategy(t_ps *ps)
{
	if (ps->disorder < DISORDER_SIMPLE)
	{
		ps->strategy_info.complexity = "O(n^2)";
		ps->strategy_info.sort = selection_sort;
	}
	else if (ps->disorder < DISORDER_MEDIUM)
	{
		ps->strategy_info.complexity = "O(n*sqrt(n))";
		ps->strategy_info.sort = bucket_sort;
	}
	else
	{
		ps->strategy_info.complexity = "O(n log n)";
		ps->strategy_info.sort = radix_sort;
	}
}

static t_strategy_info	adaptive_strategy(void)
{
	const t_strategy_table	*table;
	size_t					i;

	table = strategy_table();
	i = 0;
	while (i < table->length)
	{
		if (table->items[i].adaptive)
			return (table->items[i]);
		++i;
	}
	return ((t_strategy_info){NULL, NULL, NULL, NULL, false});
}

void	set_strategy(t_ps *ps)
{
	ps->disorder = measure_disorder(ps->a);
	if (!ps->strategy_info.flag)
		ps->strategy_info = adaptive_strategy();
	if (!ps->strategy_info.adaptive)
		return ;
	select_adaptive_strategy(ps);
}
