/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 15:09:25 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/20 17:04:54 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int	i;
	int	last;

	i = 0;
	last = -1;
	while (str[i])
	{
		if (str[i] == (char)c)
			last = i;
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	if (last != -1)
		return ((char *)&str[last]);
	return (NULL);
}
