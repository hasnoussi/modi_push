/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:17:04 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 16:31:41 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*pnt;
	size_t			i;

	pnt = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		*pnt = (unsigned char)c;
		pnt++;
		i++;
	}
	return (s);
}
/*
int main(void)
{
	unsigned char s[] = "hasnae";
	size_t n = 3;
	int c = 'k';

	ft_memset(s, c, n);
	printf("%s\n", s);

	return (0);
}
*/
