/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 10:55:06 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:16:03 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	record_op(t_ps *ps, t_op op, const char *name)
{
	ps->ops[op]++;
	ps->ops[OPS_TOTAL]++;
	ft_printf(STDOUT_FILENO, "%s\n", name);
}

bool	add_to_stack(t_ps *ps, int value)
{
	t_node	node;

	if (!create_node(&node, value))
		return (false);
	return (add_front(ps->a, node));
}

bool	create_node(t_node *node, int value)
{
	;
}