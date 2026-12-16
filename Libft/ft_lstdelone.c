/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:17:36 by amestre           #+#    #+#             */
/*   Updated: 2026/12/06 14:34:57 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("A"));
	t_list	*b = ft_lstnew(ft_strdup("B"));
	t_list	*c = ft_lstnew(ft_strdup("C"));

	a->next = b;
	b->next = c;
	a->next = c;
	ft_lstdelone(b, free);
	printf("%s -> %s\n", (char *)a->content, (char *)a->next->content);
	ft_lstdelone(a, free);
	ft_lstdelone(c, free);
	return (0);
}*/