/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:50:10 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/23 17:46:58 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	else
		return (0);
}
/*
int	main(void)
{
		char c;
		c = '5';
		
		printf("%d\n", ft_isalnum(c));

		char c1 = 'n';
		printf("%d\n", ft_isalnum(c1));

		char c2 = '*';
		printf("%d", ft_isalnum(c2));

		return (0);
}*/
