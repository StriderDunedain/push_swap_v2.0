/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	ra(t_ps *ps)
{
	rotate_nodes(&ps->a, &ps->a_tail);
	record_op(ps, RA);
}

void	rb(t_ps *ps)
{
	rotate_nodes(&ps->b, &ps->b_tail);
	record_op(ps, RB);
}

void	rr(t_ps *ps)
{
	rotate_nodes(&ps->a, &ps->a_tail);
	rotate_nodes(&ps->b, &ps->b_tail);
	record_op(ps, RR);
}
