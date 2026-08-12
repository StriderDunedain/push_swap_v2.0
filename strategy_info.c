/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_info.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.coder@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/11 19:07:22 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

const t_strategy_info	g_strategies[] = {
[STRATEGY_SIMPLE] = {"--simple", "Simple", "O(n^2)", selection_sort},
[STRATEGY_MEDIUM] = {"--medium", "Medium", "O(n*sqrt(n))", bucket_sort},
[STRATEGY_COMPLEX] = {"--complex", "Complex", "O(n log n)", radix_sort},
[STRATEGY_ADAPTIVE] = {"--adaptive", "Adaptive", NULL, NULL}
};

bool	set_strategy_from_flag(t_ps *ps, const char *flag)
{
	size_t	i;

	if (!flag)
		return (false);
	i = STRATEGY_SIMPLE;
	while (i <= STRATEGY_ADAPTIVE)
	{
		if (ft_strcmp(flag, g_strategies[i].flag) == 0)
		{
			if (ps->strategy_info.flag)
				return (false);
			ps->strategy_info = g_strategies[i];
			return (true);
		}
		++i;
	}
	return (false);
}
