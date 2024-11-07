/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 16:19:20 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/07 15:58:33 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nl;
	t_list	*nd;
	void	*new_cont;

	if (!lst || !f)
		return (NULL);
	nl = NULL;
	while (lst)
	{
		new_cont = f(lst->content);
		nd = ft_lstnew(new_cont);
		if (!nd)
		{
			del(new_cont);
			ft_lstclear(&nl, del);
			return (NULL);
		}
		ft_lstadd_back(&nl, nd);
		lst = lst->next;
	}
	return (nl);
}
