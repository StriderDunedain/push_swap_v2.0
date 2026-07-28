/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 01:01:25 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 11:46:37 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, const char **argv)
{
	t_ps	ps;

	ft_bzero(&ps, sizeof(ps));
	if (!parse(argc, argv))
	{
		free_lists(&ps);
		print_error();
		return (1);
	}
	set_strategy(&ps);
	if (!is_sorted(&ps.a))
	{
		assign_ranks(&ps);
		if (ps.strategy_used == STRATEGY_SIMPLE)
			;
		else if (ps.strategy_used == STRATEGY_MEDIUM)
			;
		else
			;
	}
	if (ps.bench)
		print_bench(&ps);
	free_lists(&ps);
	return (0);
}
