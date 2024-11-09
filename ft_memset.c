/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 21:04:26 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/09 17:53:42 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *pointer, int value, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		((unsigned char *)pointer)[i] = (unsigned char)value;
		i++;
	}
	return (pointer);
}

// int main(void)
// {
//     //-1337

// 	int b;

// 	memset((char *)&b, 199, 1);
//     memset((char *)&b + 1, 250, 1);
// 	memset((char *)&b + 2, 255, 1);

//     memset((char *)&b + 3, 255, 1);
// 	printf("%d\n", b);

// 	memset((char *)&b,57,1);
// 	memset((char *)&b + 1,5,1);
// 	memset((char *)&b + 2,0,2);

// 	printf("%d\n", b);

// }

// 00000000 00000000 00000101 00111001
// 11111111 11111111 11111010 11000110
// 11111111 11111111 11111010 11000111


// int main()
// {
// 	long a;
	
// 	ft_memset(&a,5,5);
	
// 	printf("%ld\n",a);
// }

//00000101 00000101 00000101 00000101 00000101
