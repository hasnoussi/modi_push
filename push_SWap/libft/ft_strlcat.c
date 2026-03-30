/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:47:12 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/21 13:16:39 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	lend;
	size_t	lens;

	lend = 0;
	lens = 0;
	i = 0;
	while (dst[lend] && lend < dstsize)
		lend++;
	while (src[lens])
		lens++;
	if (dstsize == lend)
		return (dstsize + lens);
	while (src[i] && (lend + i + 1) < dstsize)
	{
		dst[lend + i] = src[i];
		i++;
	}
	dst[lend + i] = '\0';
	return (lend + lens);
}
