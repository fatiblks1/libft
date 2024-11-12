/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 19:25:01 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/11 20:26:34 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*r;

	if (lst && new)
	{
		if (!*lst)
		{
			*lst = new;
			return ;
		}
		r = *lst;
		while (r)
		{
			if (r->next == NULL)
			{
				r->next = new;
				return ;
			}
			r = r->next;
		}
	}
}
