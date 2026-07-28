/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 04:45:37 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 05:07:32 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	value_at_index(t_node *node, int i)
{
	while (i--)
		node = node->next;
	return (node->value);
}

static double	measure_disorder(t_node *a)
{
	int	i;
	int	j;
	int	len;
	int	total_pairs;
	int	mistakes;

	len = lst_len(a);
	i = 0;
	mistakes = 0;
	total_pairs = 0;
	if (len <= 1)
		return (0.0);
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (value_at_index(a, i) > value_at_index(a, j))
				++mistakes;
			++total_pairs;
			++j;
		}
		++i;
	}
	return ((double)mistakes / total_pairs);
}

static void	select_adaptive_strategy(t_ps *ps)
{
	if (ps->disorder < DISORDER_SIMPLE)
	{
		ps->strategy_used = STRATEGY_SIMPLE;
		ps->strategy_complexity = SIMPLE_COMPLEXITY;
	}
	else if (ps->disorder < DISORDER_MEDIUM)
	{
		ps->strategy_used = STRATEGY_MEDIUM;
		ps->strategy_complexity = MEDIUM_COMPLEXITY;
	}
	else
	{
		ps->strategy_used = STRATEGY_COMPLEX;
		ps->strategy_complexity = COMPLEX_COMPLEXITY;
	}
	
}

void	set_strategy(t_ps *ps)
{
	ps->disorder = measure_disorder(ps);
	if (ps->strategy_used == STRATEGY_SIMPLE)
	{
		ps->strategy_name = SIMPLE_STRATEGY_NAME;
		ps->strategy_complexity = SIMPLE_COMPLEXITY;
	}
	else if (ps->strategy_used == STRATEGY_MEDIUM)
	{
		ps->strategy_name = MEDIUM_STRATEGY_NAME;
		ps->strategy_complexity = MEDIUM_COMPLEXITY;
	}
	else if (ps->strategy_used == STRATEGY_COMPLEX)
	{
		ps->strategy_name = COMPLEX_STRATEGY_NAME;
		ps->strategy_complexity = COMPLEX_COMPLEXITY;
	}
	else
	{
		ps->strategy_name = ADAPTIVE_STRATEGY_NAME;
		select_adaptive_strategy(ps);
	}
}
