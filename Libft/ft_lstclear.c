/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:44:45 by amestre           #+#    #+#             */
/*   Updated: 2026/12/06 15:15:49 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}
/*int	main(void)
{
	t_list	*head = NULL;

	ft_lstadd_back(&head, ft_lstnew(ft_strdup("A")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("B")));
	ft_lstclear(&head, free);
	printf("%p\n", (void *)head);
	return (0);
}*/
