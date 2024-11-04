/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 19:25:01 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 13:54:36 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list *r;
    
    if(lst && new)
    {
        if(!*lst)
        {
            *lst = new;
            return;
        }
            
        r = *lst;
        while(r)
        {
            if(r -> next == NULL)
            {
                r -> next = new;
                return;
                
            }
               r = r -> next; 

                
        }
    }
}


// int main()
// {
//     t_list *n;
//     t_list *r;
    
//     n = ft_lstnew("1");
    
//     r  = ft_lstnew("2");
    
//     ft_lstadd_back(&n,r);

//     while(n)
//     {
//         printf("%s\n",n->content);
//         n = n->next;
//     }
    
    
    
        
// }