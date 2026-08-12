/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 03:09:39 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 11:24:33 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static bool	parse_flags(t_ps *ps, const char *value)
{
	if (ps->checker_mode)
		return (false);
	if (ft_strcmp(value, BENCH_FLAG) == 0)
	{
		if (ps->bench)
			return (false);
		ps->bench = true;
		return (true);
	}
	return (set_strategy_from_flag(ps, value));
}

static bool	parse_value(t_ps *ps, const char *value)
{
	long	n;

	if (is_numerical(value))
	{
		if (!ft_atol(value, &n) || n < INT_MIN || n > INT_MAX)
			return (false);
		return (add_to_stack(ps, (int)n));
	}
	return (parse_flags(ps, value));
}

static bool	arg_has_whitespace(const char *argument)
{
	while (*argument)
	{
		if (ft_isspace(*argument))
			return (true);
		++argument;
	}
	return (false);
}

bool	parse(t_ps *ps, int argc, const char **argv)
{
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!argv[i][0] || arg_has_whitespace(argv[i]))
			return (false);
		if (!parse_value(ps, argv[i]))
			return (false);
		++i;
	}
	return (true);
}
