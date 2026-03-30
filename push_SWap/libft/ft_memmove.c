/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:27:41 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/21 18:34:37 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*tdest;
	const unsigned char	*tsrc;
	size_t				i;

	tdest = (unsigned char *) dst;
	tsrc = (const unsigned char *) src;
	if (!src && !dst)
		return (NULL);
	if (dst > src && dst < src + len)
	{
		while (len--)
			tdest[len] = tsrc[len];
	}
	else
	{
		i = 0;
		while (i < len)
		{
			tdest[i] = tsrc[i];
			i++;
		}
	}
	return (dst);
}
/*
int main(void)
{
	char src[] = "abcdef";

    	ft_memmove(dst, src, 6);
    	printf("%s\n", str);

	return (0);
*/
