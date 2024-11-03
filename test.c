

#include "libft.h"
#include <stdio.h>



typedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;

t_list *ft_lstnew(void *content)
{
    t_list *new_node = (t_list *)malloc(sizeof(t_list));
    if (!new_node)
        return NULL;
    new_node->content = content;
    new_node->next = NULL;
    return new_node;
}

int ft_lstsize(t_list *lst)
{
    int count = 0;
    while (lst)
    {
        count++;
        lst = lst->next;
    }
    return count;
}

int main()
{
    // Create nodes
    t_list *head = ft_lstnew("First node");
    head->next = ft_lstnew("Second node");
    head->next->next = ft_lstnew("Third node");

    // Test ft_lstsize
    printf("List size: %d\n", ft_lstsize(head));

    // Free the list nodes
    t_list *temp;
    while (head)
    {
        temp = head->next;
        free(head);
        head = temp;
    }

    return 0;
}
