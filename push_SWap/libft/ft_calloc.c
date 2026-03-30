/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:44:56 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 16:50:41 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	size_t			i;
	void			*ptr;
	unsigned char	*pt;

	ptr = malloc(n * size);
	if (!ptr)
		return (NULL);
	pt = ptr;
	i = 0;
	while (i < n * size)
	{
		pt[i] = 0;
		i++;
	}
	return (ptr);
}
