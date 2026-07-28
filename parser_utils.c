/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 03:21:46 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 11:10:58 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static bool	parse_long_digits(
	const char *str, unsigned long limit, int sign, long *num
)
{
	unsigned long	value;
	int				digit;

	value = 0;
	while (*str >= '0' && *str <= '9')
	{
		digit = *str - '0';
		if (value > (limit - digit) / 10)
			return (false);
		value = value * 10 + digit;
		++str;
	}
	while (ft_isspace(*str))
		++str;
	if (*str != '\0')
		return (false);
	if (sign == -1 && value == (unsigned long)LONG_MAX + 1)
		*num = LONG_MIN;
	else if (sign == -1)
		*num = -(long)value;
	else
		*num = (long)value;
	return (true);
}

bool	ft_atol(const char *str, long *num)
{
	unsigned long	limit;
	int				sign;

	if (!str || !num)
		return (false);
	while (ft_isspace(*str))
		++str;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		++str;
	}
	if (*str < '0' || *str > '9')
		return (false);
	limit = (unsigned long)LONG_MAX + (sign == -1);
	return (parse_long_digits(str, limit, sign, num));
}

bool inline	ft_isspace(const char *arg)
{
	return (
		*arg == ' ' || *arg == '\n' || *arg == '\t'
		|| *arg == '\v' || *arg == '\f' || *arg == '\r'
	);
}

bool	arg_is_empty(const char *arg)
{
	while (ft_isspace(arg))
		++arg;
	return (*arg);
}

bool	is_numerical(const char *value)
{
	if (*value == '-' || *value == '+')
		++value;
	if (!*value)
		return (false);
	while (*value >= '0' && *value <= '9')
		++value;
	return (!*value);
}
