/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:05:47 by amestre           #+#    #+#             */
/*   Updated: 2026/12/04 17:33:31 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}
/*int main(void)
{
    t_list *node;
	node = ft_lstnew("Hello, World!");

    if (node == NULL)
    {
        printf("Failed to create a new node.\n");
        return (1);
    }
    printf("Node content: %s\n", (char *)node->content);
    free(node);
    return (0);
}*/