/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:16:27 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:19:49 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LINKED_LIST_H
# define LINKED_LIST_H

# include "../types.h"

void	record_op(t_info *push_swap, t_op op);
bool	add_to_stack(t_info *push_swap, int value);
void	free_lst(t_node *node);
void	swap_top_two_nodes(t_node **stack_head, t_node **stack_tail);
void	push_top_node(t_node **from_head, t_node **from_tail,
			t_node **to_head, t_node **to_tail);
void	rotate_nodes(t_node **stack_head, t_node **stack_tail);
void	reverse_rotate_nodes(t_node **stack_head, t_node **stack_tail);
void	sa(t_info *push_swap);
void	sb(t_info *push_swap);
void	ss(t_info *push_swap);
void	pa(t_info *push_swap);
void	pb(t_info *push_swap);
void	ra(t_info *push_swap);
void	rb(t_info *push_swap);
void	rr(t_info *push_swap);
void	rra(t_info *push_swap);
void	rrb(t_info *push_swap);
void	rrr(t_info *push_swap);

#endif
