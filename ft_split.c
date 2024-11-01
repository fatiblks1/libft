/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 17:06:28 by fbelkass          #+#    #+#             */
/*   Updated: 2024/10/29 17:43:07 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_splitted(char **splitted, int i)
{
	while (i > 0)
		free(splitted[--i]);
	free(splitted);
	return (NULL);
}

static size_t	count(char const *s, char c)
{
	size_t	i;
	size_t	j;

	j = 1;
	i = 0;
	while (s[i])
	{
		if (s[i] == c && s[i + 1] && s[i + 1] != c)
			j++;
		i++;
	}
	return (j);
}

static char	**copy(char const *s, char c, char **r)
{
	size_t	i;
	size_t	j;
	size_t	l;

	i = 0;
	j = 0;
	l = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		j = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > j)
		{
			r[l] = ft_substr(s, j, i - j);
			if (!r[l])
				return (free_splitted(r, l));
			l++;
		}
	}
	r[l] = NULL;
	return (r);
}

char	**ft_split(char const *s, char c)
{
	char	**r;

	if (!s)
		return (NULL);
	r = (char **)malloc((count(s, c) + 1) * sizeof(char *));
	if (!r)
		return (NULL);
	return (copy(s, c, r));
}
