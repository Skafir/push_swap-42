/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:44 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:46 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	sort_three(t_node **a)
{
	int	first;
	int	second;
	int	third;

	if (!(*a) || !(*a)->next || !(*a)->next->next)
		return ;
	first = (*a)->value;
	second = (*a)->next->value;
	third = (*a)->next->next->value;
	if (first > second && first < third)
		swap(a);
	else if (first > second && second > third)
	{
		swap(a);
		reverse_rotate(a, "rra");
	}
	else if (first > second && second < third && first > third)
		rotate(a, "ra");
	else if (first < second && second > third && first < third)
	{
		swap(a);
		rotate(a, "ra");
	}
	else if (first < second && second > third && first > third)
		reverse_rotate(a, "rra");
}

void	sort_five(t_node **a, t_node **b)
{
	int	min_index;
	int	len;
	int	moves;

	while (stack_size(*a) > 3)
	{
		min_index = get_min_index(*a);
		len = stack_size(*a);
		if (min_index <= len / 2)
		{
			while (min_index-- > 0)
				rotate(a, "ra");
		}
		else
		{
			moves = len - min_index;
			while (moves-- > 0)
				reverse_rotate(a, "rra");
		}
		push(a, b, "pb");
	}
	sort_three(a);
	while (*b)
		push(b, a, "pa");
}

t_direction	find_best_position(t_node *stack, int threshold)
{
	int			pos;
	int			size;
	t_direction	result;

	pos = 0;
	result.pos = -1;
	result.use_reverse = 0;
	if (!stack)
		return (result);
	size = stack_size(stack);
	while (stack)
	{
		if (stack->value <= threshold)
		{
			result.pos = pos;
			break ;
		}
		pos++;
		stack = stack->next;
	}
	if (result.pos > (size / 2))
		result.use_reverse = 1;
	return (result);
}

void	chunk_sort(t_node **a, t_node **b, int size, int chunk_count)
{
	int	chunk_size;

	chunk_size = compute_chunk_size(size, chunk_count);
	push_chunks(a, b, size, chunk_size);
	refill_a(a, b);
}
