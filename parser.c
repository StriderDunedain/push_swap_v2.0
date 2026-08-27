/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 03:09:39 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:35:05 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static bool	parse_flags(t_info *push_swap, const char *value)
{
	if (push_swap->checker_enabled)
		return (false);
	if (ft_strcmp(value, BENCH_FLAG) == 0)
	{
		if (push_swap->bench_set)
			return (false);
		push_swap->bench_set = true;
		return (true);
	}
	return (set_strategy_from_flag(push_swap, value));
}

static bool	parse_value(t_info *push_swap, const char *value)
{
	long	n;

	if (is_numerical(value))
	{
		if (!ft_atol(value, &n) || n < INT_MIN || n > INT_MAX)
			return (false);
		return (add_to_stack(push_swap, (int)n));
	}
	return (parse_flags(push_swap, value));
}

static bool	has_spaces(const char *arg)
{
	while (*arg)
		if (ft_isspace(*arg++))
			return (true);
	return (false);
}

bool	parse_input(t_info *push_swap, int argc, const char **argv)
{
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!argv[i][0] || has_spaces(argv[i]))
			return (false);
		if (!parse_value(push_swap, argv[i]))
			return (false);
		++i;
	}
	return (true);
}
