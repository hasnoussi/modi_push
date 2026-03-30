/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:46:43 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/19 18:50:04 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	size_t			len;
	char			*rsl;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	rsl = malloc((len + 1) * sizeof(char));
	if (!rsl)
		return (NULL);
	i = 0;
	while (s[i])
	{
		rsl[i] = f(i, s[i]);
		i++;
	}
	rsl[i] = '\0';
	return (rsl);
}
