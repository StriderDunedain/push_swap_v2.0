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

const t_strategy_table	*strategy_table(void)
{
	static const t_strategy_info	entries[] = {
	{"--simple", "Simple", "O(n^2)", selection_sort, false},
	{"--medium", "Medium", "O(n*sqrt(n))", bucket_sort, false},
	{"--complex", "Complex", "O(n log n)", radix_sort, false},
	{"--adaptive", "Adaptive", NULL, NULL, true}
	};
	static const t_strategy_table	table = {
		.items = entries,
		.length = sizeof(entries) / sizeof(entries[0])
	};

	return (&table);
}

static const t_strategy_info	*lookup_strategy(const char *flag)
{
	const t_strategy_table	*table;
	size_t					i;

	table = strategy_table();
	i = 0;
	while (i < table->length)
	{
		if (ft_strcmp(flag, table->items[i].flag) == 0)
			return (&table->items[i]);
		++i;
	}
	return (NULL);
}

bool	set_strategy_from_flag(t_ps *ps, const char *flag)
{
	const t_strategy_info	*strategy;

	if (!flag)
		return (false);
	strategy = lookup_strategy(flag);
	if (!strategy || ps->strategy_info.flag)
		return (false);
	ps->strategy_info = *strategy;
	return (true);
}
