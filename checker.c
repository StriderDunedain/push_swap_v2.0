/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <eldritch.gato@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/17 21:48:43 by mtrukhin         ###   ########.fr       */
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

static bool	execute_op(t_ps *ps, char *line)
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
			table->items[i].function(ps);
			return (true);
		}
		++i;
	}
	return (false);
}

static bool	read_operations(t_ps *ps)
{
	char	*line;

	line = get_next_line(STDIN_FILENO);
	while (line)
	{
		if (!execute_op(ps, line))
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
	t_ps	ps;

	ft_bzero(&ps, sizeof(ps));
	ps.checker_mode = true;
	if (argc < 2 || !parse(&ps, argc, argv))
		return (fail(&ps));
	if (!read_operations(&ps))
		return (fail(&ps));
	if (is_sorted(ps.a) && !ps.b)
		ft_printf(STDOUT_FILENO, "OK\n");
	else
		ft_printf(STDOUT_FILENO, "KO\n");
	free_lists(&ps);
	return (0);
}
