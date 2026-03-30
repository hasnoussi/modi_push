/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:31:54 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/21 18:47:24 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_lenint(int n)
{
	int	len;

	if (n <= 0)
		len = 1;
	else
		len = 0;
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len1;
	long	nb;
	char	*ptr;

	nb = n;
	len1 = ft_lenint(nb);
	ptr = malloc((len1 + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	ptr[len1] = '\0';
	if (nb < 0)
		nb = -nb;
	while (len1--)
	{
		ptr[len1] = (nb % 10) + '0';
		nb = nb / 10;
		if (len1 == 0 && n < 0)
			ptr[0] = '-';
	}
	return (ptr);
}
