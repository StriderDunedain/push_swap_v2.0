/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   types.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:17:43 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 15:20:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPES_H
# define TYPES_H

# include <stdbool.h>
# include <stddef.h>

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OPS_TOTAL,
	OPS_COUNT
}	t_op;

typedef struct s_info	t_info;
typedef void			(*t_sort_fn)(t_info *push_swap);
typedef void			(*t_op_fn)(t_info *push_swap);

typedef struct s_op_info
{
	const char	*string;
	t_op_fn		function;
}	t_op_info;

typedef struct s_op_table
{
	const t_op_info	*items;
	size_t			length;
}	t_op_table;

typedef struct s_node
{
	int				index;
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_strategy_info
{
	const char	*flag;
	const char	*name;
	const char	*complexity;
	t_sort_fn	sort;
	bool		adaptive;
}	t_strategy_info;

typedef struct s_strategy_table
{
	const t_strategy_info	*items;
	size_t					length;
}	t_strategy_table;

struct s_info
{
	t_strategy_info	strategy_info;
	double			disorder;
	t_node			*a;
	t_node			*tail_a;
	t_node			*b;
	t_node			*tail_b;
	int				ops[OPS_COUNT];
	bool			bench_set;
	bool			checker_enabled;
};

#endif
