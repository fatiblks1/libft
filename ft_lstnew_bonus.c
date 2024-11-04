/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 09:42:32 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/02 10:12:50 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list *r ;
    r = (t_list*)malloc(sizeof(t_list));
    
    if(!r)
        return(NULL);
     r -> content = content;
     
     r -> next = NULL;
     
     return(r);
}

// int main()
// {
//     int value = 42;
//     t_list *node = ft_lstnew(&value);

//     if (node)
//         printf("Node content: %d\n", *(int *)(node->content));

//     free(node);
//     return 0;
// }
