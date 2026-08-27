/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/25 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "linked_list/linked_list.h"
#include "operations.h"

const t_op_table	*operation_table(void)
{
	static const t_op_info	entries[OPS_TOTAL] = {
	{"sa", sa},
	{"sb", sb},
	{"ss", ss},
	{"pa", pa},
	{"pb", pb},
	{"ra", ra},
	{"rb", rb},
	{"rr", rr},
	{"rra", rra},
	{"rrb", rrb},
	{"rrr", rrr}
	};
	static const t_op_table	table = {
		.items = entries,
		.length = sizeof(entries) / sizeof(entries[0])
	};

	return (&table);
}

const t_op_info	*operation_info(t_op op)
{
	if (op < 0 || (size_t)op >= operation_table()->length)
		return (NULL);
	return (&operation_table()->items[op]);
}
