/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 11:06:57 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:21:25 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	retate(t_stack *stack)
{
	t_node	*tail;

	if (!stack ||!stack->top ||!stack->top->next)
		return ;
	tail = stack->top;
	while (tail->next != NULL)
		tail = tail-> next;
	tail->next = stack->top;
	stack->top = stack->top->next;
	tail->next->next = NULL;
}

void	retate_a(t_stack *stack)
{
	retate(stack);
	write(1, "ra\n", 3);
}

void	retate_b(t_stack *stack)
{
	retate(stack);
	write(1, "rb\n", 3);
}

void	retate_ab(t_stack *stack_a, t_stack *stack_b)
{
	retate(stack_a);
	retate(stack_b);
	write(1, "rr\n", 3);
}
