/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 01:01:25 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:40:34 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, const char **argv)
{
	t_info	push_swap;

	ft_bzero(&push_swap, sizeof(push_swap));
	if (!parse_input(&push_swap, argc, argv))
		return (fail(&push_swap));
	select_strategy(&push_swap);
	if (!is_sorted(push_swap.a))
		push_swap.strategy_info.sort(&push_swap);
	if (push_swap.bench_set)
		display_bench(&push_swap);
	free_lists(&push_swap);
}
