/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:11:14 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 16:32:26 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*pnt;
	size_t			i;

	i = 0;
	pnt = (unsigned char *)s;
	while (i < n)
	{
		*pnt = 0;
		pnt++;
		i++;
	}
	return ;
}
/*
int main(void)
{
	char s[] = "sara";
	ft_bzero(s, 2);
	printf("%s", str);

	return 0;

}*/
