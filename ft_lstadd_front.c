/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 10:15:35 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/03 19:05:04 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"


void ft_lstadd_front(t_list **lst, t_list *new)
{
        if(lst && new)
        {
            new -> next = *lst;
            
            *lst = new;
        
        }
       
            
}


// int main()
// {
//     t_list *l = ft_lstnew("first");
//     l->next = ft_lstnew("2nd");
//     l->next->next = ft_lstnew("3rd");
//     t_list *new = ft_lstnew("4th");

//     t_list **n = &l;
    

    
//     ft_lstadd_front(n, new);

    
//     while (l)
//     {
//         printf("%s\n", (char *)(l->content));
//         l = l->next;
//     }

//     return 0;
// }
