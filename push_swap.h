/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 01:03:58 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/17 21:47:34 by mtrukhin         ###   ########.fr       */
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
int		fail(t_ps *ps);

#endif
