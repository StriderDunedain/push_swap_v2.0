/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:19:49 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <stddef.h>
# include "types.h"

bool	is_sorted(t_node *a);
void	free_lists(t_info *push_swap);
void	print_error(void);
void	ft_bzero(void *s, size_t n);
int		ft_strcmp(const char *s1, const char *s2);

#endif
