/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 17:06:28 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/06 17:09:10 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_splitted(char **splitted, int i)
{
	while (i >= 0)
		free(splitted[i--]);
	free(splitted);
	return (NULL);
}

static size_t	count(char const *s, char c)
{
	size_t	i;
	size_t	j;

	j = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			j++;
		i++;
	}
	return (j);
}

static char	**copy(char const *s, char c, char **r)
{
	size_t	i;
	size_t	start;
	size_t	l;

	i = 0;
	l = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			r[l] = ft_substr(s, start, i - start);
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
	char	**res;

	if (!s)
		return (NULL);
	r = (char **)malloc((count(s, c) + 1) * sizeof(char *));
	if (!r)
		return (NULL);
	res = copy(s, c, r);
	if (!res)
		return (NULL);
	return (res);
}
