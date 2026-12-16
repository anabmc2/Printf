/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:48:41 by amestre           #+#    #+#             */
/*   Updated: 2026/12/04 17:48:41 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/*int main ()
{
	t_list *head = NULL;
	t_list *n1 = ft_lstnew("World");
	t_list *n2 = ft_lstnew ("Hello");

	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);

	printf("List after adding 2 nodes:\n");
    while (head)
    {
        printf("%s\n", (char *)head->content);
        head = head->next;
    }
}
*/