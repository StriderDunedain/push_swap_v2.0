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
	static const t_strategy_info	items[] = {
	{"--simple", "Simple", "O(n^2)", selection_sort, false},
	{"--medium", "Medium", "O(n*sqrt(n))", bucket_sort, false},
	{"--complex", "Complex", "O(n log n)", radix_sort, false},
	{"--adaptive", "Adaptive", NULL, NULL, true}
	};
	static const t_strategy_table	table = {
		.items = items,
		.length = sizeof(items) / sizeof(items[0])
	};

	return (&table);
}

static const t_strategy_info	*find_strategy(const char *flag)
{
	size_t	i;

	i = 0;
	while (i < strategy_table()->length)
	{
		if (ft_strcmp(flag, strategy_table()->items[i].flag) == 0)
			return (&strategy_table()->items[i]);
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
