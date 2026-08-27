/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:24:39 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	rra(t_info *push_swap)
{
	reverse_rotate_nodes(&push_swap->a, &push_swap->tail_a);
	record_op(push_swap, RRA);
}

void	rrb(t_info *push_swap)
{
	reverse_rotate_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, RRB);
}

void	rrr(t_info *push_swap)
{
	reverse_rotate_nodes(&push_swap->a, &push_swap->tail_a);
	reverse_rotate_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, RRR);
}
