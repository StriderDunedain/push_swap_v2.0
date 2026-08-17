/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_info.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/17 22:02:19 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const t_strategy_info	g_strategy_items[] = {
{"--simple", "Simple", "O(n^2)", selection_sort, false},
{"--medium", "Medium", "O(n*sqrt(n))", bucket_sort, false},
{"--complex", "Complex", "O(n log n)", radix_sort, false},
{"--adaptive", "Adaptive", NULL, NULL, true}
};

const t_strategy_table			g_strategies = {
	.items = g_strategy_items,
	.length = sizeof(g_strategy_items) / sizeof(g_strategy_items[0])
};

static const t_strategy_info	*find_strategy(const char *flag)
{
	size_t	i;

	i = 0;
	while (i < g_strategies.length)
	{
		if (ft_strcmp(flag, g_strategies.items[i].flag) == 0)
			return (&g_strategies.items[i]);
		++i;
	}
	return (NULL);
}

bool	set_strategy_from_flag(t_ps *ps, const char *flag)
{
	const t_strategy_info	*strategy;

	if (!flag)
		return (false);
	strategy = find_strategy(flag);
	if (!strategy || ps->strategy_info.flag)
		return (false);
	ps->strategy_info = *strategy;
	return (true);
}
