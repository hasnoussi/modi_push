/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:47:02 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:23:02 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	sort_two(t_stack *stack)
{
	if (!stack->top || !stack->top->next)
		return ;
	if (stack->size < 2)
		return ;
	if (stack->top->value > stack->top->next->value)
		swap_a(stack);
}

void	sort_three(t_stack *stack_a)
{
	int	a;
	int	b;	
	int	c;

	if (stack_a->size != 3)
		return ;
	a = stack_a->top->value;
	b = stack_a->top->next->value;
	c = stack_a->top->next->next->value;
	if (a > b && b < c && a < c)
		swap_a(stack_a);
	else if (a > b && b < c && a > c)
		retate_a(stack_a);
	else if (a < b && b > c && a > c)
		r_retate_a(stack_a);
	else if (a > b && b > c && a > c)
	{
		swap_a(stack_a);
		retate_a(stack_a);
	}
	else if (a < b && b > c && a < c)
	{
		swap_a(stack_a);
		r_retate_a(stack_a);
	}
	else if (a < b && b < c)
		return ;
}

int	find_min(t_stack *stack_a)
{
	t_node	*cur;
	int		i;
	int		min_val;
	int		min_pos;

	cur = stack_a->top;
	min_val = cur->value;
	min_pos = 0;
	i = 0;
	while (cur != NULL)
	{
		if (cur->value < min_val)
		{
			min_pos = i;
			min_val = cur->value;
		}
		cur = cur->next;
		i++;
	}
	return (min_pos);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	int	pos;

	while (stack_a->size > 3)
	{
		pos = find_min(stack_a);
		while (pos > 0)
		{
			if (pos <= stack_a->size / 2)
				retate_a(stack_a);
			else if (pos > stack_a->size / 2)
				r_retate_a(stack_a);
			pos--;
		}
		push_b(stack_a, stack_b);
	}
	sort_three(stack_a);
	push_a(stack_a, stack_b);
	push_a(stack_a, stack_b);
}
