/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling_free.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:00 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:02 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	ft_error(void)
{
	ft_putstr("\033[1;31mError\e[m");
	exit(1);
}

void	exit_free(t_node *a, t_node *b, int argc, char **argv)
{
	if (a)
		free_list(a);
	if (b)
		free_list(b);
	if (argc && argv)
		free_split(argc, argv);
	ft_error();
}

void	free_split(int argc, char **argv)
{
	int	x;

	x = 1;
	while (x < argc)
	{
		free(argv[x]);
		x++;
	}
	free(argv);
}

void	free_ary(char **array)
{
	int	x;

	x = 0;
	while (array[x])
		free(array[x++]);
	free(array);
	ft_error();
}

void	clean_args(int splited, int argc, char **argv)
{
	if (splited)
		free_split(argc, argv);
	ft_error();
}
