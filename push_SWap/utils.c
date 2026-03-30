/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:49:41 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/20 17:00:43 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	is_sorted(t_stack *stack_a)
{
	t_node	*cur;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return (1);
	cur = stack_a->top;
	while (cur->next != NULL)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

int	ft_is_deplet(t_stack *stack_a, int new_val)
{
	t_node	*cur;

	if (!stack_a || !stack_a->top)
		return (0);
	cur = stack_a->top;
	while (cur != NULL)
	{
		if (cur->value == new_val)
			return (1);
		cur = cur->next;
	}
	return (0);
}

void	error_exit(t_stack *stack_a)
{
	free_stack(stack_a);
	write(2, "Error\n", 6);
	exit(1);
}
