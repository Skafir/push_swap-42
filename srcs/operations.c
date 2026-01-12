/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:25 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:27 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	swap(t_node **head)
{
	t_node	*first;
	t_node	*second;

	if (!head || !(*head) || !((*head)->next))
		return ;
	first = *head;
	second = (*head)->next;
	first->next = second->next;
	second->next = first;
	*head = second;
	ft_putstr("sa");
}

void	push(t_node **src, t_node **dest, const char *op)
{
	t_node	*temp;

	if (!src || !(*src))
		return ;
	temp = *src;
	*src = (*src)->next;
	temp->next = *dest;
	*dest = temp;
	ft_putstr(op);
}

void	rotate(t_node **head, const char *op)
{
	t_node	*first;
	t_node	*current;

	if (!head || !(*head) || !((*head)->next))
		return ;
	first = *head;
	current = *head;
	while (current->next)
		current = current->next;
	*head = first->next;
	first->next = NULL;
	current->next = first;
	ft_putstr(op);
}

void	reverse_rotate(t_node **head, const char *op)
{
	t_node	*prev;
	t_node	*current;

	prev = NULL;
	if (!head || !(*head) || !((*head)->next))
		return ;
	current = *head;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	prev->next = NULL;
	current->next = *head;
	*head = current;
	ft_putstr(op);
}
