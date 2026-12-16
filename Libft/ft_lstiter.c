/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:26:08 by marvin            #+#    #+#             */
/*   Updated: 2026/12/08 19:50:22 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* static void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}
*/
void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*int	main (void)
{
	t_list	*head = NULL;

	ft_lstadd_front(&head, ft_lstnew(ft_strdup("def")));
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("abc")));
	ft_lstiter(head, print_content);
	return (0);
}*/