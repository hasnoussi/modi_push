/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:46:07 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 17:47:45 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}

void	push_bottom(t_stack *stack, int value)
{
	t_node	*new;
	t_node	*last;

	new = malloc(sizeof(t_node));
	if (!new)
		return ;
	new->value = value;
	new->index = 0;
	new->next = NULL;
	if (stack->top == NULL)
		stack->top = new;
	else
	{
		last = stack->top;
		while (last->next != NULL)
			last = last->next;
		last->next = new;
	}
	stack->size++;
}
/*void	push_top(t_stack *stack, int value)
{
	t_node *new = malloc(sizeof(t_node));
	if (!new)
		return;
	new->value = value;
	new->index = 0;
	new->next  = stack->top;
	stack->top = new;
	stack->size++;
}
*/

void	pop_top(t_stack *stack)
{
	t_node	*tmp;

	if (!stack->top)
		return ;
	tmp = stack->top;
	stack->top = tmp->next;
	free(tmp);
	stack->size--;
}

void	free_stack(t_stack *stack)
{
	t_node	*cur;
	t_node	*tmp;

	cur = stack->top;
	while (cur != NULL)
	{
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
	free (stack);
}
/*void	peek_top(t_stack *stack)
{
	if (!stack->top)
		return (0);
	return stack->top->value;
}

int	stack_size(t_stack *stack)
{
	if (!stack)
		return (0);
	return(stack->size);
}*/
