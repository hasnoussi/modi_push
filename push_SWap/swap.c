/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 11:07:31 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:20:25 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node *second;

	if (!stack ||!stack->top ||!stack->top-> next)
		return ;
	first = stack->top;
	second = stack->top->next;

	first->next = second->next;
	second->next = first;
	stack->top = second;
}

void	swap_a(t_stack *stack)
{
	swap(stack);
	write(1, "sa\n", 3);
}

void	swap_b(t_stack *stack)
{
	swap(stack);
	write(1, "sb\n", 3);
}

void	swap_ss(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", 3);
}
