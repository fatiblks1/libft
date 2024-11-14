/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 13:48:42 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/14 14:15:17 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*s;
	size_t	total;

	total = count * size;
	if (size && count != total / size)
		return (NULL);
	s = (char *)malloc(size * count);
	if (!s)
	{
		return (NULL);
	}
	ft_bzero(s, count * size);
	return ((void *)s);
}
