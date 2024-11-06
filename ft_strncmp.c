/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 09:45:29 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/05 12:02:42 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *first, const char *second, size_t length)
{
	size_t i;

	i = 0;

	while(i < length && ((unsigned char)first[i] || (unsigned char)second[i]))
	{
		if((unsigned char)first[i] != (unsigned char)second[i])
			return((unsigned char)first[i] - (unsigned char)second[i]);
		i++;
	}
	
	return(0);
}


