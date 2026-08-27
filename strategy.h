/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:40:23 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STRATEGY_H
# define STRATEGY_H

# include "types.h"

# define DISORDER_SIMPLE 0.2
# define DISORDER_MEDIUM 0.5

const t_strategy_table	*strategy_table(void);
bool					set_strategy_from_flag(t_info *push_swap,
							const char *flag);
void					select_strategy(t_info *push_swap);
void					selection_sort(t_info *push_swap);
void					bucket_sort(t_info *push_swap);
void					radix_sort(t_info *push_swap);

#endif
