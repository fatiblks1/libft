/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 17:37:45 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/09 16:20:35 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	countlen(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static char	*convertochar(unsigned int n, long int len, char *s)
{
	while (n > 0)
	{
		s[len--] = 48 + n % 10;
		n = n / 10;
	}
	return (s);
}

char	*ft_itoa(int n)
{
	int				sign;
	unsigned int	nb;
	int				l;
	char			*s;

	sign = 1;
	l = countlen(n);
	s = (char *)malloc((l + 1) * sizeof(char));
	if (!s)
		return (NULL);
	s[l--] = '\0';
	if (n == 0)
	{
		s[0] = '0';
		return (s);
	}
	if (n < 0)
	{
		s[0] = '-';
		sign = sign * (-1);
	}
	nb = n * sign;
	return (convertochar(nb, l, s));
}
