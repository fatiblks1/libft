/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 19:06:42 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/03 19:24:35 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstlast(t_list *lst)
{
    
    while(lst -> next != NULL)
        lst = lst -> next;
    
    return(lst);

}


// int main()
// {
//     t_list *l = ft_lstnew("1");
//     l -> next = ft_lstnew("2");
//     l -> next -> next = ft_lstnew("3");
    
//     t_list *r = ft_lstlast(l);
    
//     printf("%s",(char *)r -> content) ;   
    
// }