/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:41:53 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 14:49:50 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "libft.h"

void ft_lstiter(t_list *lst, void (*f)(void *))
{
    t_list *r;
    if(!lst || !f)
        return;
    r = lst;
    while(r)
    {
        f(r -> content);
        r = r -> next;
        
    }        
}