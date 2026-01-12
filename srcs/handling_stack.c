/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:11 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:13 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/push_swap.h"

int	*to_array(t_node *a, int n)
{
	int	*arr;
	int	i;

	arr = malloc(n * sizeof(*arr));
	if (!arr)
		exit_free(a, NULL, 0, NULL);
	i = 0;
	while (i < n && a)
	{
		arr[i++] = a->value;
		a = a->next;
	}
	return (arr);
}

void	bubble_sort(int *arr, int n)
{
	int	i;
	int	t;
	int	j;

	i = 0;
	j = 0;
	while (i < n - 1)
	{
		j = 0;
		while (j < n - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
			}
			j++;
		}
		i++;
	}
}

void	normalize_stack(t_node *a, int n)
{
	int	*arr;
	int	i;

	arr = to_array(a, n);
	bubble_sort(arr, n);
	while (a)
	{
		i = 0;
		while (i < n)
		{
			if (a->value == arr[i])
			{
				a->value = i;
				break ;
			}
			i++;
		}
		a = a->next;
	}
	free(arr);
}
