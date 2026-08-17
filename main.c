/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 01:01:25 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/17 21:46:34 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, const char **argv)
{
	t_ps	ps;

	ft_bzero(&ps, sizeof(ps));
	if (!parse(&ps, argc, argv))
		return (fail(&ps));
	set_strategy(&ps);
	if (!is_sorted(ps.a))
		ps.strategy_info.sort(&ps);
	if (ps.bench)
		print_bench(&ps);
	free_lists(&ps);
	return (0);
}
