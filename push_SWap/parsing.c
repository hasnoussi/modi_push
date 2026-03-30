/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:48:19 by hassnous          #+#    #+#             */
/*   Updated: 2026/03/20 17:09:06 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	free_split(char **num)
{
	int	i;

	i = 0;
	while (num[i] != NULL)
	{
		free(num[i]);
		i++;
	}
	free(num);
}
/*t_stack	*parse_args(int argc, char **argv)
{
	char	**num;
	int		i;
	int		j;
	int		value;
	int		error;
	t_stack	*a;

	a = init_stack();
	i = 1;
	while (i < argc)
	{
		num = ft_split(argv[i++], ' ');
		j = 0;
		while (num[j++] != NULL)
		{
			if (!ft_is_numb(num[j]))
			{
				free_split(num);
				error_exit(a);
			}
			error = 0;
			value = ft_atoi_pls(num[j], &error);
			if (error)
				error_exit(a);
			if (ft_is_deplet(a, value))
				error_exit(a);
			push_bottom(a, value);
		}
		free_split(num);
	}
	return (a);
}
*/

int	ft_is_numb(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_atoi_pls(char *str, int *error)
{
	long	result;

	result = ft_atoi(str);
	if (result > INT_MAX || result < INT_MIN)
	{
		*error = 1;
		return (0);
	}
	return ((int)result);
}

void	fill_stack(t_stack *a, char **num)
{
	int	error;
	int	val;
	int	i;

	i = 0;
	while (num[i] != NULL)
	{
		if (!ft_is_numb(num[i]))
		{
			free_split(num);
			error_exit(a);
		}
		error = 0;
		val = ft_atoi_pls(num[i], &error);
		if (error || ft_is_deplet(a, val))
		{
			free_split(num);
			error_exit(a);
		}
		push_bottom(a, val);
		i++;
	}
	free_split(num);
}

t_stack	*parse_args(int argc, char **argv)
{
	char	**num;
	int		i;
	t_stack	*a;

	a = init_stack();
	if (!a)
		return (NULL);
	i = 1;
	while (i < argc)
	{
		num = ft_split(argv[i], ' ');
		if (!num)
			error_exit(a);
		fill_stack(a, num);
		i++;
	}
	return (a);
}
