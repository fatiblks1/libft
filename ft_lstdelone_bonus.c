/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 14:07:22 by fbelkass          #+#    #+#             */
/*   Updated: 2024/11/04 16:39:57 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"


void ft_lstdelone(t_list *lst, void (*del)(void*))
{
    if(!lst)
        return;
    del(lst -> content);
    free(lst);
}