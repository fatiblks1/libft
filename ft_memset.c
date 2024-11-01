/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 21:04:26 by fbelkass          #+#    #+#             */
/*   Updated: 2024/10/31 18:31:42 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *pointer, int value, size_t count)
{
	size_t	i;

	i = 0;
	if (!pointer)
		return (NULL);
	while (i < count)
	{
		*((unsigned char *)pointer + i) = (unsigned char)value;
		i++;
	}
	return (pointer);
}
