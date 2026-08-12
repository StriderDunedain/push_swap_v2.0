/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   types.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:17:43 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:18:14 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPES_H
# define TYPES_H

# include <stdbool.h>
# include <stddef.h>

typedef enum e_strategy
{
	STRATEGY_NONE,
	STRATEGY_SIMPLE,
	STRATEGY_MEDIUM,
	STRATEGY_COMPLEX,
	STRATEGY_ADAPTIVE
}	t_strategy;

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

typedef struct s_ps	t_ps;
typedef void		(*t_sort_fn)(t_ps *ps);
typedef void		(*t_op_fn)(t_ps *ps);

typedef struct s_op_info
{
	const char	*string;
	t_op_fn		function;
}	t_op_info;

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
}	t_strategy_info;

struct s_ps
{
	t_strategy_info	strategy_info;
	double			disorder;
	t_node			*a;
	t_node			*a_tail;
	t_node			*b;
	t_node			*b_tail;
	int				ops[OPS_COUNT];
	bool			bench;
	bool			checker_mode;
};

#endif
