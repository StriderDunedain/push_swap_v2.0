/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_internal.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 12:30:43 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/07/28 12:36:21 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_INTERNAL_H
# define FT_PRINTF_INTERNAL_H

# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>

# define DEC_BASE 10
# define HEX_BASE 16

# define DEC "0123456789"
# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"

# define DEFAULT_PRECISION 6

# define ERROR -1

/* handle conversion */
int	spec_handler(va_list *lst, const char **str, int fd);

/* print conversion */
int	print_str(int fd, const char *str);
int	print_char(int fd, char c);
int	print_int(int fd, long n);
int	print_ubase(int fd, uintmax_t n, uintmax_t base, const char *alphabet);
int	print_ptr(int fd, void *n);
int	print_float(int fd, double f, int precision);

#endif
