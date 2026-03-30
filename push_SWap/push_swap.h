/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 17:04:40 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:16:57 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>
# include "libft/libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

// stack

t_stack	*init_stack(void);
void	push_top(t_stack *stack, int value);
// void	pop_top(t_stack *stack);
void	free_stack(t_stack *stack);

//move

void	push(t_stack *stack_from, t_stack *stack_to);
void	push_a(t_stack *stack_a, t_stack *stack_b);
void	push_b(t_stack *stack_a, t_stack *stack_b);
void	r_retate(t_stack *stack);
void	r_retate_a(t_stack *stack);
void	r_retate_b(t_stack *stack);
void	r_retate_ab(t_stack *stack_a, t_stack *stack_b);
void	retate(t_stack *stack);
void	retate_a(t_stack *stack);
void	retate_b(t_stack *stack);
void	retate_ab(t_stack *satck_a, t_stack *stack_b);
void	swap(t_stack *stack);
void	swap_a(t_stack *stack);
void	swap_b(t_stack *stack);
void	swap_ss(t_stack *stack_a, t_stack *stack_b);

// Radix

void	radix_sort(t_stack *stack_a, t_stack *stack_b);
void	tri_tb(int *tab, int size);
void	normali(t_stack *stack_a);
int		ft_max_bits(int size);

// sort

void	sort_two(t_stack *stack_a);
void	sort_three(t_stack *stack_a);
int		find_min(t_stack *stack_a);
void	sort_five(t_stack *stack_a, t_stack *stack_b);

// parsing

int		ft_atoi_pls(char *str, int *error);
int		ft_is_numb(char *str);
t_stack	*parse_args(int argc, char **argv);
void	fill_stack(t_stack *a, char **num);
void	free_split(char **num);

// utils

int		is_sorted(t_stack *stack_a);
int		ft_is_deplet(t_stack *stack_a, int new_val);
void	error_exit(t_stack *stack_a);
void	push_bottom(t_stack *stack, int value);

#endif
