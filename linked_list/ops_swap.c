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

#include "../push_swap.h"

void	swap_top_two_nodes(t_node **node)
{
	t_node	*first;
	t_node	*second;

	if (!node || !(*node)->next)
		return ;
	first = *node;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*node = second;	
}

void	sa(t_ps *ps)
{
	swap_top_two_nodes(&ps->a);
	ps->ops[SA]++;
	ps->ops[OPS_TOTAL]++;
	ft_printf(STDOUT_FILENO, "sa\n");
}

void	sb(t_ps *ps)
{
	t_node	*first;
	t_node	*second;

	if (!ps->b || !ps->b->next)
		return ;
	first = ps->b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	ps->b = second;
	ps->ops[SB]++;
	ps->ops[OPS_TOTAL]++;
	ft_printf(STDOUT_FILENO, "sb\n");
}

void	ss(t_ps *ps)
{
	sa(ps);
	sb(ps);
	ps->ops[SS]++;
	ps->ops[OPS_TOTAL]++;
	ft_printf(STDOUT_FILENO, "ss\n");
}
