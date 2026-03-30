/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassnous <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:17:40 by hassnous          #+#    #+#             */
/*   Updated: 2025/11/21 17:24:14 by hassnous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_cnt_words(const char *s, char p)
{
	int	i;
	int	cnt;

	i = 0;
	cnt = 0;
	while (s[i])
	{
		if (s[i] != p && (i == 0 || s[i - 1] == p))
			cnt++;
		i++;
	}
	return (cnt);
}

static char	*ft_cpy_w(const char *s, char sep, int i)
{
	int		j;
	int		len;
	char	*mots;

	len = 0;
	while (s[i] == sep)
		i++;
	while (s[i + len] && (s[i + len] != sep))
		len++;
	mots = malloc(len + 1);
	if (!mots)
		return (NULL);
	j = 0;
	while (j < len)
	{
		mots[j] = s[i + j];
		j++;
	}
	mots[len] = '\0';
	return (mots);
}

static void	free_tab(char **tab, int w)
{
	int	i;

	i = 0;
	while (i < w)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static char	**ft_tab(char const *s, char **tab, char sep, int nb_mots)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s[i] && (w < nb_mots))
	{
		while (s[i] == sep)
			i++;
		if (s[i])
		{
			tab[w] = ft_cpy_w(s, sep, i);
			if (!tab[w])
				return (free_tab(tab, w), NULL);
			while (s[i] && (s[i] != sep))
				i++;
			w++;
		}
	}
	tab[w] = (NULL);
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	int		nb_mots;
	char	**tab;

	if (!s)
		return (NULL);
	nb_mots = ft_cnt_words(s, c);
	tab = malloc((nb_mots + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	return (ft_tab(s, tab, c, nb_mots));
}
/*
#include <stdio.h>

int	main()
{
		char	*s;
		char	**res;

		s = "Bonjour tout le monde";
		res = ft_split(s, ' ');
		int	i = 0;
		while (res[i])
		{
				printf("%s\n", res[i]);
				i++;
		}
		return 0;
}*/
