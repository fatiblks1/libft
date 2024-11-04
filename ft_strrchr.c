/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 11:18:50 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 18:19:18 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t	i;
	
	if (!str)
		return (NULL);

	i = ft_strlen(str);
	
	while (i > 0)
	{
		if (str[i - 1] == (char)c)
			return ((char *)str + (i - 1));
		i--;
	}
	if (c == '\0')
		return ((char *)str + ft_strlen(str));
	return (NULL);
}


