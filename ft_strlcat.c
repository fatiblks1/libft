/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/31 18:34:11 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/09 21:28:58 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	d;
	size_t	de;

	de = ft_strlen(dst);
	if (size <= ft_strlen(dst))
		return (size + ft_strlen(src));
	i = 0;
	d = de;
	while (src[i] != '\0' && d < size - 1)
	{
		dst[d] = src[i];
		d++;
		i++;
	}
	dst[d] = '\0';
	return (de + ft_strlen(src));
}

  


// int main()
// {
// 	char dst[10] = "1234567";  
// 	char src[] = "1";     



//    printf("%zu\n",ft_strlcat(dst, src, SIZE_MAX));
//    printf("%s\n",dst);


// }


