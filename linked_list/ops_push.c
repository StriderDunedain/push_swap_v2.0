/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_ps *ps)
{
	push_top_node(&ps->b, &ps->b_tail, &ps->a, &ps->a_tail);
	record_op(ps, PA, "pa");
}

void	pb(t_ps *ps)
{
	push_top_node(&ps->a, &ps->a_tail, &ps->b, &ps->b_tail);
	record_op(ps, PB, "pb");
}
