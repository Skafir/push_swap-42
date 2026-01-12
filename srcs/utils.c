/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:48 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:50 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	get_min_index(t_node *head)
{
	int		index;
	int		min_value;
	int		min_index;
	t_node	*tmp;

	index = 0;
	min_index = 0;
	if (!head)
		return (-1);
	min_value = head->value;
	tmp = head;
	while (tmp)
	{
		if (tmp->value < min_value)
		{
			min_value = tmp->value;
			min_index = index;
		}
		index++;
		tmp = tmp->next;
	}
	return (min_index);
}

void	print_list(t_node *head)
{
	while (head)
	{
		printf("%d ", head->value);
		head = head->next;
	}
	printf("\n");
}

int	get_max_index(t_node *stack)
{
	int		max;
	int		index;
	int		max_index;
	t_node	*temp;

	if (!stack)
		return (-1);
	max = stack->value;
	max_index = 0;
	index = 0;
	temp = stack;
	while (temp)
	{
		if (temp->value > max)
		{
			max = temp->value;
			max_index = index;
		}
		index++;
		temp = temp->next;
	}
	return (max_index);
}

int	ft_is_sorted(t_node *stack)
{
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}
