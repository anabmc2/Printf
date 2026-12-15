/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:23:50 by amestre           #+#    #+#             */
/*   Updated: 2026/12/08 20:12:25 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
		{
			del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, node);
		lst = lst->next;
	}
	return (new_list);
}
/*
static void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}
static void	*ft_to_upper(void *content)
{
	char	*c;
	int		i;

	c = ft_strdup((char *)content);
	if (!c)
		return (NULL);
	i = 0;
	while (c[i])
	{
		c[i] = ft_toupper(c[i]);
		i++;
	}
	return (c);
}

int	main(void)
{
	t_list	*head = NULL;
	t_list	*mapped;

	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Hello")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("World")));
	mapped = ft_lstmap(head, ft_to_upper, free);
	printf("Original: \n");
	ft_lstiter(head, print_content);
	printf("Mapped: \n");
	ft_lstiter(mapped, print_content);
	ft_lstclear(&head, free);
	ft_lstclear(&mapped, free);
	return (0);
}*/