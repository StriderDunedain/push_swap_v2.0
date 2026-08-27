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

#include <unistd.h>

#include "../ft_printf/ft_printf.h"
#include "../operations.h"
#include "../types.h"
#include "linked_list.h"
#include <stdbool.h>
#include <stdlib.h>

void	record_op(t_ps *ps, t_op op)
{
	const t_op_info	*info;

	info = operation_info(op);
	if (!info)
		return ;
	ps->ops[op]++;
	ps->ops[OPS_TOTAL]++;
	if (!ps->checker_mode)
		ft_printf(STDOUT_FILENO, "%s\n", info->string);
}

static bool	has_duplicate(t_node *node, int value)
{
	while (node)
	{
		if (node->value == value)
			return (true);
		node = node->next;
	}
	return (false);
}

static t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(*node));
	if (!node)
		return (NULL);
	node->index = 0;
	node->value = value;
	node->next = NULL;
	return (node);
}

bool	add_to_stack(t_ps *ps, int value)
{
	t_node	*node;

	if (has_duplicate(ps->a, value))
		return (false);
	node = new_node(value);
	if (!node)
		return (false);
	if (!ps->a)
	{
		ps->a = node;
		ps->a_tail = node;
	}
	else
	{
		ps->a_tail->next = node;
		ps->a_tail = node;
	}
	return (true);
}

void	free_lst(t_node *node)
{
	t_node	*next;

	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
}
