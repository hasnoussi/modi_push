/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 11:03:14 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 15:41:59 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	push(t_stack *stack_frome, t_stack *stack_to)
{
	t_node	*tmp;

	if (!stack_frome || !stack_frome->top)
		return ;
	tmp = stack_frome->top;
	stack_frome->top = tmp->next;
	stack_frome->size--;
	tmp->next = stack_to->top;
	stack_to->top = tmp;
	stack_to->size++;
}

void	push_a(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_b, stack_a);
	write(1, "pa\n", 3);
}

void	push_b(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_a, stack_b);
	write (1, "pb\n", 3);
}
