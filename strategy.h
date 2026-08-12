/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/11 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STRATEGY_H
# define STRATEGY_H

# include "types.h"

# define DISORDER_SIMPLE 0.2
# define DISORDER_MEDIUM 0.5

extern const t_strategy_info	g_strategies[];

bool					set_strategy_from_flag(t_ps *ps, const char *flag);
void					set_strategy(t_ps *ps);
void					selection_sort(t_ps *ps);
void					bucket_sort(t_ps *ps);
void					radix_sort(t_ps *ps);

#endif
