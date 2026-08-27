/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:24:39 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	pa(t_info *push_swap)
{
	push_top_node(&push_swap->b, &push_swap->tail_b,
		&push_swap->a, &push_swap->tail_a);
	record_op(push_swap, PA);
}

void	pb(t_info *push_swap)
{
	push_top_node(&push_swap->a, &push_swap->tail_a,
		&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, PB);
}
