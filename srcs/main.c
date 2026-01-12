/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:11:21 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:11:22 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/push_swap.h"

t_node	*create_stack(int argc, char **argv)
{
	t_node		*stack;
	t_node		*node;
	int			i;
	long long	num;

	stack = NULL;
	i = 1;
	while (i < argc)
	{
		num = ft_atoi(argv[i]);
		if ((num < INT_MIN) || (num > INT_MAX))
			exit_free(stack, NULL, argc, argv);
		node = new_node(num, &stack);
		if (!node)
			exit_free(stack, NULL, argc, argv);
		add_node_end(&stack, node);
		i++;
	}
	return (stack);
}

void	type_sort(int size, t_node **a, t_node **b)
{
	if (size == 2 && !ft_is_sorted(*a))
		swap(a);
	else if (size == 3 && !ft_is_sorted(*a))
		sort_three(a);
	else if (size == 5 && !ft_is_sorted(*a))
		sort_five(a, b);
	else if (size > 3 && !ft_is_sorted(*a))
	{
		normalize_stack(*a, size);
		if (size <= 100)
			chunk_sort(a, b, size, 5);
		else if (size <= 500)
			chunk_sort(a, b, size, 9);
		else
			chunk_sort(a, b, size, 20);
	}
}

static int	count_words(char **arr)
{
	int	count;

	count = 0;
	while (arr[count] != NULL)
		count++;
	return (count);
}

static void	rebuild_argv(int *argc, char ***argv, int *did_split)
{
	char	*progname;
	char	**split_ary;
	char	**new_argv;
	int		words;
	int		i;

	progname = (*argv)[0];
	split_ary = ft_split((*argv)[1], " ");
	if (!split_ary)
		ft_error();
	words = count_words(split_ary);
	if (words == 0)
		free_ary(split_ary);
	new_argv = malloc(sizeof(char *) * (words + 2));
	if (!new_argv)
		free_ary(split_ary);
	new_argv[0] = progname;
	i = 0;
	while (++i <= words)
		new_argv[i] = split_ary[i - 1];
	new_argv[words + 1] = NULL;
	free(split_ary);
	*argv = new_argv;
	*argc = words + 1;
	*did_split = 1;
}

int	main(int argc, char **argv)
{
	int		size;
	int		splited;
	t_node	*a;
	t_node	*b;

	splited = 0;
	b = NULL;
	if (argc < 2)
		return (0);
	if (argc == 2)
		rebuild_argv(&argc, &argv, &splited);
	if (!ft_check_args(argv))
		clean_args(splited, argc, argv);
	a = create_stack(argc, argv);
	if (!a)
		ft_error();
	size = stack_size(a);
	type_sort(size, &a, &b);
	if (splited)
		free_split(argc, argv);
	free_list(a);
	free_list(b);
	return (0);
}
