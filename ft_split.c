/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abgreou <abgreou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:51:45 by abgreou           #+#    #+#             */
/*   Updated: 2025/11/02 16:53:58 by abgreou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_all(char **tab, int i)
{
	while (i > 0)
		free(tab[--i]);
	free(tab);
}

static char	**fill_words(char **tab, char const *s, char c)
{
	int	i;
	int	sta;
	int	en;

	i = 0;
	sta = 0;
	while (s[sta])
	{
		while (s[sta] == c)
			sta++;
		en = sta;
		while (s[en] && s[en] != c)
			en++;
		if (en > sta)
		{
			tab[i] = ft_substr(s, sta, en - sta);
			if (!tab[i++])
				return (free_all(tab, i - 1), NULL);
		}
		sta = en;
	}
	tab[i] = NULL;
	return (tab);
}

static int	count_words(char const *s, char c)
{
	int	count;
	int	in_word;
	int	i;

	count = 0;
	in_word = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (s[i] == c)
			in_word = 0;
		i++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = ft_calloc(count_words(s, c) + 1, sizeof(char *));
	if (!tab)
		return (NULL);
	return (fill_words(tab, s, c));
}
