/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:16:27 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:17:34 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LINKED_LIST_H
# define LINKED_LIST_H

# include "../types.h"

void	record_op(t_ps *ps, t_op op, const char *name);
bool	add_to_stack(t_ps *ps, int value);
void	free_lst(t_node *node);
void	swap_top_two_nodes(t_node **stack_head, t_node **stack_tail);
void	push_top_node(t_node **from_head, t_node **from_tail,
			t_node **to_head, t_node **to_tail);
void	rotate_nodes(t_node **stack_head, t_node **stack_tail);
void	reverse_rotate_nodes(t_node **stack_head, t_node **stack_tail);
void	sa(t_ps *ps);
void	sb(t_ps *ps);
void	ss(t_ps *ps);
void	pa(t_ps *ps);
void	pb(t_ps *ps);
void	ra(t_ps *ps);
void	rb(t_ps *ps);
void	rr(t_ps *ps);
void	rra(t_ps *ps);
void	rrb(t_ps *ps);
void	rrr(t_ps *ps);

#endif
