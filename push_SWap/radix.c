/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:47:37 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/19 16:13:42 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	tri_tb(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

void	normali(t_stack *stack_a)
{
	int		*tmp;
	int		i;
	int		j;
	t_node	*cur;

	tmp = malloc(sizeof(int) * stack_a->size);
	if (!tmp)
		return ;
	cur = stack_a->top;
	i = 0;
	while (cur)
	{
		tmp[i++] = cur->value;
		cur = cur->next;
	}
	tri_tb(tmp, stack_a->size);
	cur = stack_a->top;
	while (cur)
	{
		j = 0;
		while (j < stack_a->size && tmp[j] != cur->value)
			j++;
		cur->index = j;
		cur = cur->next;
	}
	free(tmp);
}

int	ft_max_bits(int size)
{
	int	max;
	int	bit;

	max = size - 1;
	bit = 0;
	while (max > 0)
	{
		max >>= 1;
		bit++;
	}
	return (bit);
}

void	radix_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	size;
	int	i;
	int	max_bits;
	int	bit;

	normali(stack_a);
	max_bits = ft_max_bits(stack_a->size);
	bit = 0;
	while (bit < max_bits)
	{
		size = stack_a->size;
		i = 0;
		while (i < size)
		{
			if ((stack_a->top->index >> bit) & 1)
				retate_a(stack_a);
			else
				push_b(stack_a, stack_b);
			i++;
		}
		while (stack_b->size > 0)
			push_a(stack_a, stack_b);
		bit++;
	}
}
