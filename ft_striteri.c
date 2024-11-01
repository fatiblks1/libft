/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/31 15:13:34 by fbelkass          #+#    #+#             */
/*   Updated: 2024/10/31 18:33:07 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// void my_function(unsigned int index, char *c) {
//     // For example, convert the character to uppercase if it's lowercase
//     if (*c >= 'a' && *c <= 'z') {
//         *c -= 32; // Change to uppercase
//     }
// }

// int main() {
//     char str[] = "hello world";
//     ft_striteri(str, my_function);
//     printf("%s\n", str); // Output: "HELLO WORLD"
//     return (0);
// }
