/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 11:11:36 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:07:09 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_ps *ps)
{
	ft_printf(
		STDERR_FILENO,
		"[bench] disorder:  %.2f\n"
		"[bench] strategy:   %s / %s\n"
		"[bench] total_ops:  %i\n"
		"[bench] sa: %i  sb: %i  ss: %i  pa: %i  pb: %i\n"
		"[bench] ra: %i  rb: %i  rr: %i  rra: %i  rrb: %i  rrr: %i\n",
		ps->disorder, ps->strategy_info.name, ps->strategy_info.complexity,
		ps->ops[OPS_TOTAL], ps->ops[SA], ps->ops[SB], ps->ops[SS], ps->ops[PA],
		ps->ops[PB], ps->ops[RA], ps->ops[RB], ps->ops[RR], ps->ops[RRA],
		ps->ops[RRB], ps->ops[RRR]
		);
}
