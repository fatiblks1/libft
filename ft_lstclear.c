/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:18:53 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 14:40:08 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void*))
{
    t_list  *r;
    t_list *n;
    if(!lst || !del)
            return;
    r = *lst;
    
    while(r)
    {
        n = r -> next;
        del(r -> content);
        free(r);
        r = n;
    }
    
    *lst = NULL;
}