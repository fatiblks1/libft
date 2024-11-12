/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/27 18:02:17 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/12 17:42:05 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static char	*allo(size_t size, char *s1)
{
	char	*r;
	size_t	i;

	i = 0;
	r = (char *)malloc((size + 1) * sizeof(char));
	if (!r)
		return (NULL);
	i = 0;
	while (i < size)
	{
		r[i] = s1[i];
		i++;
	}
	r[i] = '\0';
	return (r);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	size;
	char	*r;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[i])
	{
		if (check(*s1, set))
			s1++;
		i++;
	}
	size = ft_strlen(s1);
	while (size)
	{
		if (check(s1[size - 1], set))
			size--;
		else
			break ;
	}
	r = allo(size, (char *)s1);
	return (r);
}
