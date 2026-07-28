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

	OPS_TOTAL
}	t_op;

typedef struct s_node
{
	int		index;
	int		value;
	t_node	*next;
}	t_node;


typedef struct s_ps
{
	const char	*strategy_name;
	const char	*strategy_complexity;
	t_strategy	strategy_used;

	double		disorder;

	t_node		*a;
	t_node		*b;

	int			ops[OPS_TOTAL];

	bool		bench;
	bool		checker_mode;
}	t_ps;

#endif
