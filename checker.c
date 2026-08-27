/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/27 13:40:44 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line/get_next_line.h"
#include "operations.h"
#include "push_swap.h"

static void	strip_newline(char *line)
{
	size_t	length;

	length = 0;
	while (line[length])
		++length;
	if (length > 0 && line[length - 1] == '\n')
		line[length - 1] = '\0';
}

static bool	execute_op(t_info *push_swap, char *line)
{
	const t_op_table	*table;
	size_t				i;

	strip_newline(line);
	table = operation_table();
	i = 0;
	while (i < table->length)
	{
		if (ft_strcmp(line, table->items[i].string) == 0)
		{
			table->items[i].function(push_swap);
			return (true);
		}
		++i;
	}
	return (false);
}

static bool	read_operations(t_info *push_swap)
{
	char	*line;

	line = get_next_line(STDIN_FILENO);
	while (line)
	{
		if (!execute_op(push_swap, line))
		{
			free(line);
			return (false);
		}
		free(line);
		line = get_next_line(STDIN_FILENO);
	}
	return (true);
}

int	main(int argc, const char **argv)
{
	t_info	push_swap;

	ft_bzero(&push_swap, sizeof(push_swap));
	if (argc < 2)
		return (0);
	push_swap.checker_enabled = true;
	if (!parse_input(&push_swap, argc, argv))
		return (fail(&push_swap));
	if (!read_operations(&push_swap))
		return (fail(&push_swap));
	if (is_sorted(push_swap.a) && !push_swap.b)
		ft_printf(STDOUT_FILENO, "OK\n");
	else
		ft_printf(STDOUT_FILENO, "KO\n");
	free_lists(&push_swap);
}
