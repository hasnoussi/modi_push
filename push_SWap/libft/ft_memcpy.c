/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:19:50 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 16:38:41 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*ds;
	const unsigned char	*sr;
	size_t				i;

	i = 0;
	ds = (unsigned char *) dst;
	sr = (const unsigned char *) src;
	if (dst == 0 && src == 0)
		return (NULL);
	while (i < n)
	{
		*ds = *sr;
		ds++;
		sr++;
		i++;
	}
	return (dst);
}
/*
int main(void)
{
	char srs[]= "sara";
	char dest[50];

	ft_memcpy(dest, srs, 3);
	dest[3] = '\0';
	printf("%s", dest);

	return (0);

}*/
