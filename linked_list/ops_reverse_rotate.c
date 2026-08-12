/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_ps *ps)
{
	reverse_rotate_nodes(&ps->a, &ps->a_tail);
	record_op(ps, RRA, "rra");
}

void	rrb(t_ps *ps)
{
	reverse_rotate_nodes(&ps->b, &ps->b_tail);
	record_op(ps, RRB, "rrb");
}

void	rrr(t_ps *ps)
{
	reverse_rotate_nodes(&ps->a, &ps->a_tail);
	reverse_rotate_nodes(&ps->b, &ps->b_tail);
	record_op(ps, RRR, "rrr");
}
