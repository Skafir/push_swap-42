/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunck_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:10:45 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:10:47 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	compute_chunk_size(int size, int chunk_count)
{
	int	cs;

	cs = size / chunk_count + (size % chunk_count != 0);
	return (cs);
}

void	move_to_top(t_node **a, int pos)
{
	int	size;
	int	i;

	size = stack_size(*a);
	if (pos == -1)
		rotate(a, "ra");
	else if (pos <= size / 2)
	{
		i = 0;
		while (i < pos)
		{
			rotate(a, "ra");
			i++;
		}
	}
	else
	{
		i = size - pos;
		while (i--)
			reverse_rotate(a, "rra");
	}
}

void	push_chunks(t_node **a, t_node **b, int size, int chunk_size)
{
	int	end;
	int	cnt;

	end = chunk_size;
	cnt = 0;
	while (cnt < size && *a)
	{
		if ((*a)->value <= end)
		{
			push(a, b, "pb");
			cnt++;
			if (*b && (*b)->next && (*b)->value > end - chunk_size / 2)
				rotate(b, "rb");
		}
		else
			move_to_top(a, find_best_position(*a, end).pos);
		if (cnt >= end && end < size)
		{
			if (end + chunk_size > size)
				end = size;
			else
				end = end + chunk_size;
		}
	}
}

void	refill_a(t_node **a, t_node **b)
{
	int	max_idx;
	int	size;
	int	i;

	while (*b)
	{
		max_idx = get_max_index(*b);
		size = stack_size(*b);
		if (max_idx <= size / 2)
		{
			i = 0;
			while (i < max_idx)
			{
				rotate(b, "rb");
				i++;
			}
		}
		else
		{
			i = size - max_idx;
			while (i--)
				reverse_rotate(b, "rrb");
		}
		push(b, a, "pa");
	}
}
