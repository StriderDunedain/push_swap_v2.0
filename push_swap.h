/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 01:03:58 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:18:10 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stddef.h>
# include <unistd.h>

# include "ft_printf/ft_printf.h"
# include "linked_list/linked_list.h"
# include "parser.h"
# include "strategy.h"
# include "types.h"
# include "utils.h"

# define BENCH_FLAG		"--bench"

# define PS_ERROR_MSG "Error\n"

void	print_bench(t_ps *ps);

#endif
