/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 11:47:13 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:14:46 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	sa(t_ps *ps)
{
	swap_top_two_nodes(&ps->a, &ps->a_tail);
	record_op(ps, SA);
}

void	sb(t_ps *ps)
{
	swap_top_two_nodes(&ps->b, &ps->b_tail);
	record_op(ps, SB);
}

void	ss(t_ps *ps)
{
	swap_top_two_nodes(&ps->a, &ps->a_tail);
	swap_top_two_nodes(&ps->b, &ps->b_tail);
	record_op(ps, SS);
}
