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
	if (
		ft_strcmp(value, SIMPLE_FLAG) == NO_DIFF
		|| ft_strcmp(value, MEDIUM_FLAG) == NO_DIFF
		|| ft_strcmp(value, COMPLEX_FLAG) == NO_DIFF
		|| ft_strcmp(value, ADAPTIVE_FLAG) == NO_DIFF
		|| ft_strcmp(value, BENCH_FLAG) == NO_DIFF
	)
		if (ps->strategy_used != STRATEGY_NONE)
			return (false);
		else if (ft_strcmp(value, SIMPLE_FLAG) == NO_DIFF)
			ps->strategy_used = STRATEGY_SIMPLE;
		else if (ft_strcmp(value, MEDIUM_FLAG) == NO_DIFF)
			ps->strategy_used = STRATEGY_MEDIUM;
		else if (ft_strcmp(value, COMPLEX_FLAG) == NO_DIFF)
			ps->strategy_used = STRATEGY_COMPLEX;
		else if (ft_strcmp(value, ADAPTIVE_FLAG) == NO_DIFF)
			ps->strategy_used = STRATEGY_ADAPTIVE;
		else
			ps->bench = true;
		return (true);
	return (false);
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
	if (parse_flag(ps, value))
		return (true);
	return (false);
}

static bool	parse_values(t_ps *ps, const char **values)
{
	int	i;

	i = 0;
	while (values[i])
		if (!parse_value(ps, values[i++]))
			return (false);
	return (true);
	
}

bool	parse(t_ps *ps, int argc, const char **argv)
{
	char	**values;

	values = NULL;
	while (argc-- > 1)
	{
		if (arg_is_empty(argv[argc]))
			return (false);
		values = ft_split(argv[argc], SPACE_DELIMETER);
		if (!values)
			return (false);
		if (!parse_values(ps, values))
		{
			free_split(values);
			return (false);
		}
		free_split(values);
	}
	return (true);
}
