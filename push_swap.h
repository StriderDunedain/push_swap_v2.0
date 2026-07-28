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


# include <stdbool.h>
# include <stddef.h>
# include <limits.h>
# include <unistd.h>

# include "ft_printf/ft_printf.h"
# include "get_next_line/get_next_line.h"


# define SPACE_DELIMETER	' '
# define NO_DIFF			0

# define DISORDER_SIMPLE	0.2
# define DISORDER_MEDIUM	0.5

# define SIMPLE_FLAG	"--simple"
# define MEDIUM_FLAG	"--medium"
# define COMPLEX_FLAG	"--complex"
# define ADAPTIVE_FLAG	"--adaptive"
# define BENCH_FLAG		"--bench"

# define SIMPLE_COMPLEXITY	"O(n²)"
# define MEDIUM_COMPLEXITY	"O(n√n)"
# define COMPLEX_COMPLEXITY	"O(n log n)"

# define SIMPLE_STRATEGY_NAME	"Simple"
# define MEDIUM_STRATEGY_NAME	"Medium"
# define COMPLEX_STRATEGY_NAME	"Complex"
# define ADAPTIVE_STRATEGY_NAME	"Adaptive"

# define PS_ERROR_MSG "Error\n"


void	free_split(char **arr);

#endif
