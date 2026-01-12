/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:10:50 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:10:52 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	ft_strlen(char *str)
{
	int	x;

	x = 0;
	while (str[x])
		x++;
	return (x);
}

char	ft_check_charset(char c, char *charset)
{
	int	x;

	x = -1;
	while (charset[++x])
		if (charset[x] == c)
			return (1);
	return (0);
}

int	get_args(char *str, char *charset)
{
	int	x;
	int	count;

	x = 0;
	count = 0;
	while (str[x])
	{
		while (ft_check_charset(str[x], charset))
			x++;
		if (!ft_check_charset(str[x], charset) && str[x])
		{
			count++;
			while (!ft_check_charset(str[x], charset) && str[x])
				x++;
		}
	}
	return (count + 1);
}

char	*get_next_word(int *index, char *str, char *charset)
{
	int		len;
	int		x;
	char	*result;

	len = 0;
	x = 0;
	while (ft_check_charset(str[*index], charset))
		(*index)++;
	while (!ft_check_charset(str[*index + len], charset) && str[*index + len])
		len++;
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	while (x < len)
	{
		result[x++] = str[*index];
		*index += 1;
	}
	result[x] = 0;
	return (result);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		x;
	int		y;
	int		args;

	x = 0;
	y = 0;
	args = get_args(str, charset);
	result = malloc(args * sizeof(char *));
	if (!result)
		return (NULL);
	while (x < args - 1)
		result[x++] = get_next_word(&y, str, charset);
	result[x] = 0;
	return (result);
}
