/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 10:43:22 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/03 18:12:47 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

int ft_lstsize(t_list *lst)
{
    int i;

    i = 0;
    
    while(lst)
    {
        i++;
        lst = lst -> next;
    }
    
    return(i);
}

// int main()
// {
//     // Create nodes
//     t_list *head = ft_lstnew("First node");
//     head->next = ft_lstnew("Second node");
//     head->next->next = ft_lstnew("Third node");

//     // Test ft_lstsize
//     printf("List size: %d\n", ft_lstsize(head));

//     // Free the list nodes
//     t_list *temp;
//     while (head)
//     {
//         temp = head->next;
//         free(head);
//         head = temp;
//     }

//     return 0;
// }