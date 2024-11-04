/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 16:19:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 16:57:53 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nd;
	t_list	*nl;

	if (!lst || !f)
		return (NULL);
	nl = NULL;
	while (lst)
	{
		nd = ft_lstnew(f(lst->content));
		if (!nd)
		{
			ft_lstclear(&nl, del);
			return (NULL);
		}
		ft_lstadd_back(&nl, nd);
		lst = lst->next;
	}
	return (nl);
}
