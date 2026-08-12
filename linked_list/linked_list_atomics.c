/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list_atomics.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list.h"

void	swap_top_two_nodes(t_node **stack_head, t_node **stack_tail)
{
	t_node	*first;
	t_node	*second;

	if (!stack_head || !*stack_head || !(*stack_head)->next)
		return ;
	first = *stack_head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	if (stack_tail && *stack_tail == second)
		*stack_tail = first;
	*stack_head = second;
}

void	push_top_node(t_node **from_head, t_node **from_tail,
	t_node **to_head, t_node **to_tail)
{
	t_node	*node;

	if (!from_head || !from_tail || !to_head || !to_tail || !*from_head)
		return ;
	node = *from_head;
	*from_head = node->next;
	if (!*from_head)
		*from_tail = NULL;
	node->next = *to_head;
	*to_head = node;
	if (!*to_tail)
		*to_tail = node;
}

void	rotate_nodes(t_node **stack_head, t_node **stack_tail)
{
	t_node	*first;

	if (!stack_head || !stack_tail || !*stack_head || !*stack_tail
		|| *stack_head == *stack_tail)
		return ;
	first = *stack_head;
	*stack_head = first->next;
	first->next = NULL;
	(*stack_tail)->next = first;
	*stack_tail = first;
}

void	reverse_rotate_nodes(t_node **stack_head, t_node **stack_tail)
{
	t_node	*penultimate;
	t_node	*last;

	if (!stack_head || !stack_tail || !*stack_head || !*stack_tail
		|| *stack_head == *stack_tail)
		return ;
	penultimate = *stack_head;
	while (penultimate->next != *stack_tail)
		penultimate = penultimate->next;
	last = *stack_tail;
	penultimate->next = NULL;
	last->next = *stack_head;
	*stack_head = last;
	*stack_tail = penultimate;
}
