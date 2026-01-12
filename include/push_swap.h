/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root1 <root1@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 09:10:37 by root1             #+#    #+#             */
/*   Updated: 2026/01/12 09:10:38 by root1            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_node;

typedef struct s_direction
{
	int				pos;
	int				use_reverse;
}					t_direction;

t_node				*new_node(int value, t_node **a);
void				add_node_end(t_node **head, t_node *new);
void				print_list(t_node *head);
void				free_list(t_node *head);
int					stack_size(t_node *head);
int					get_min_index(t_node *head);
void				normalize_stack(t_node *a, int size);

int					compute_chunk_size(int size, int chunk_count);
void				push_chunks(t_node **a, t_node **b, int size,
						int chunk_size);
void				refill_a(t_node **a, t_node **b);
t_direction			find_best_position(t_node *stack, int threshold);

void				swap(t_node **head);
void				push(t_node **src, t_node **dest, const char *op);
void				rotate(t_node **head, const char *op);
void				reverse_rotate(t_node **head, const char *op);
void				chunk_sort(t_node **a, t_node **b, int size,
						int chunk_count);
void				sort_three(t_node **a);
void				sort_five(t_node **a, t_node **b);
int					get_max_index(t_node *stack);
void				ft_error(void);
t_node				*create_stack(int argc, char **argv);

int					ft_is_digit(char digit);
int					ft_is_number(char *argv);
int					ft_check_args(char **argv);
int					ft_is_sorted(t_node *stack);

long long			ft_atoi(char *str);
void				ft_putstr(const char *str);
int					ft_strcmp(const char *s1, const char *s2);
void				exit_free(t_node *a, t_node *b, int argc, char **argv);
char				**ft_split(char *str, char *charset);
void				free_split(int argc, char **argv);
void				free_ary(char **array);
void				clean_args(int splited, int argc, char **argv);

#endif