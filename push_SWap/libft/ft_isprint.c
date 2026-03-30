/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:51:16 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 13:50:42 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	else
		return (0);
}

/*
int main(void)
{
	printf("%d\n", ft_isprint(14));
	printf("%d\n", ft_isprint('?'));
	printf("%d\n", ft_isprint('y'));
	printf("%d\n", ft_isprint(200));
	printf("%d\n", ft_isprint(' '));
	return (0);
}*/
