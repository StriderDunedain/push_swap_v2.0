/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:24:39 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	ra(t_info *push_swap)
{
	rotate_nodes(&push_swap->a, &push_swap->tail_a);
	record_op(push_swap, RA);
}

void	rb(t_info *push_swap)
{
	rotate_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, RB);
}

void	rr(t_info *push_swap)
{
	rotate_nodes(&push_swap->a, &push_swap->tail_a);
	rotate_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, RR);
}
