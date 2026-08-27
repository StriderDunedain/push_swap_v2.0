/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 10:55:06 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:25:11 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

#include "../ft_printf/ft_printf.h"
#include "../operations.h"
#include "../types.h"
#include "linked_list.h"
#include <stdbool.h>
#include <stdlib.h>

void	record_op(t_info *push_swap, t_op op)
{
	const t_op_info	*info;

	info = operation_info(op);
	if (!info)
		return ;
	push_swap->ops[op]++;
	push_swap->ops[OPS_TOTAL]++;
	if (!push_swap->checker_enabled)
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

bool	add_to_stack(t_info *push_swap, int value)
{
	t_node	*node;

	if (has_duplicate(push_swap->a, value))
		return (false);
	node = new_node(value);
	if (!node)
		return (false);
	if (!push_swap->a)
	{
		push_swap->a = node;
		push_swap->tail_a = node;
	}
	else
	{
		push_swap->tail_a->next = node;
		push_swap->tail_a = node;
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
