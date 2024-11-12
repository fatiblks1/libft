/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 16:19:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/11 17:01:43 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nl;
	t_list	*nd;
	t_list	*l;
	void	*new_cont;

	if (!lst || !f)
		return (NULL);
	nl = NULL;
	l = lst;
	while (l)
	{
		new_cont = f(l->content);
		nd = ft_lstnew(new_cont);
		if (!nd)
		{
			del(new_cont);
			ft_lstclear(&nl, del);
			return (NULL);
		}
		ft_lstadd_back(&nl, nd);
		l = l->next;
	}
	return (nl);
}
