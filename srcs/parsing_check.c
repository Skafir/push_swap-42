/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_check.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:40 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:41 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	ft_is_digit(char digit)
{
	if (digit >= '0' && digit <= '9')
		return (1);
	return (0);
}

int	ft_is_number(char *argv)
{
	int	x;

	x = 0;
	if ((argv[x] == '+' || argv[x] == '-') && argv[x + 1] != '\0')
		x++;
	while (argv[x] && ft_is_digit(argv[x]))
		x++;
	if (argv[x] != '\0' && !ft_is_digit(argv[x]))
		return (0);
	return (1);
}

int	ft_duplicates(char **argv)
{
	int	str;
	int	number;

	str = 1;
	while (argv[str])
	{
		number = 1;
		while (argv[number])
		{
			if (number != str && ft_strcmp(argv[str], argv[number]) == 0)
				return (1);
			number++;
		}
		str++;
	}
	return (0);
}

int	ft_is_zero(char *argv)
{
	int	x;

	x = 0;
	if ((argv[x] == '+' || argv[x] == '-') && argv[x + 1] != '\0')
		x++;
	while (argv[x] && argv[x] == '0')
		x++;
	if (argv[x])
		return (0);
	return (1);
}

int	ft_check_args(char **argv)
{
	int	i;
	int	is_zeros;

	is_zeros = 0;
	i = 1;
	while (argv[i])
	{
		if (!ft_is_number(argv[i]))
			return (0);
		is_zeros += ft_is_zero(argv[i]);
		i++;
	}
	if (is_zeros > 1)
		return (0);
	if (ft_duplicates(argv))
		return (0);
	return (1);
}
