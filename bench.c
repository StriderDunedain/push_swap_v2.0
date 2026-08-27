/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 11:11:36 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:25:28 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	display_bench(t_info *push_swap)
{
	ft_printf(
		STDERR_FILENO,
		"[bench_set] disorder:  %.2f\n"
		"[bench_set] strategy:   %s / %s\n"
		"[bench_set] total_ops:  %i\n"
		"[bench_set] sa: %i  sb: %i  ss: %i  pa: %i  pb: %i\n"
		"[bench_set] ra: %i  rb: %i  rr: %i  rra: %i  rrb: %i  rrr: %i\n",
		push_swap->disorder, push_swap->strategy_info.name,
		push_swap->strategy_info.complexity, push_swap->ops[OPS_TOTAL],
		push_swap->ops[SA], push_swap->ops[SB], push_swap->ops[SS],
		push_swap->ops[PA], push_swap->ops[PB], push_swap->ops[RA],
		push_swap->ops[RB], push_swap->ops[RR], push_swap->ops[RRA],
		push_swap->ops[RRB], push_swap->ops[RRR]
		);
}
