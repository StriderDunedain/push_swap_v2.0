/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtrukhin <mtrukhin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 00:00:00 by mtrukhin          #+#    #+#             */
/*   Updated: 2026/08/12 00:00:00 by mtrukhin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "get_next_line/get_next_line.h"
#include "push_swap.h"

const t_op_info	g_operations[OPS_TOTAL] = {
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
	int	i;

	strip_newline(line);
	i = 0;
	while (i < OPS_TOTAL)
	{
		if (ft_strcmp(line, g_operations[i].string) == 0)
		{
			g_operations[i].function(ps);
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

static int	fail(t_ps *ps)
{
	free_lists(ps);
	print_error();
	return (1);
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
