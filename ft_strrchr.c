/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 11:18:50 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/05 17:28:47 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// char	*ft_strrchr(const char *s, int c)
// {
// 	size_t	i;
   
// 	i = ft_strlen(s);
    
// 	while (i > 0)
// 	{
// 		if (s[i] == (char)c)
// 			return (char *)(s + i);
// 		i--;
// 	}
    
//      if (s[i] == (char)c)
//         return (char *)s;
	
// 	return (NULL);
// }


char	*ft_strrchr(const char *s, int c)
{
	int	i;
   
    i = 0;
	while(s[i])
        i++;
    
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return (char *)(s + i);
		i--;
	}
    
     
	return (NULL);
}
