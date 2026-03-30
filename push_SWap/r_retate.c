/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_retate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 11:07:14 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:24:31 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	r_retate(t_stack *stack)
{
	t_node	*new_tail;
	t_node	*prem;

	if (!stack ||!stack->top || !stack->top->next)
		return ;
	prem = stack->top;
	while (prem->next != NULL)
	{
		new_tail = prem;
		prem = prem->next;
	}
	prem->next = stack->top;
	new_tail->next = NULL;
	stack->top = prem;
}

void	r_retate_a(t_stack *stack)
{
	r_retate(stack);
	write(1, "rra\n", 4);
}

void	r_retate_b(t_stack *stack)
{
	r_retate(stack);
	write(1, "rrb\n", 4);
}

void	r_retate_ab(t_stack *stack_a, t_stack *stack_b)
{
	r_retate(stack_a);
	r_retate(stack_b);
	write(1, "rrr\n", 4);
}
