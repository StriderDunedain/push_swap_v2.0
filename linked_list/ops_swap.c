/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 11:47:13 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:24:39 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	sa(t_info *push_swap)
{
	swap_top_two_nodes(&push_swap->a, &push_swap->tail_a);
	record_op(push_swap, SA);
}

void	sb(t_info *push_swap)
{
	swap_top_two_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, SB);
}

void	ss(t_info *push_swap)
{
	swap_top_two_nodes(&push_swap->a, &push_swap->tail_a);
	swap_top_two_nodes(&push_swap->b, &push_swap->tail_b);
	record_op(push_swap, SS);
}
