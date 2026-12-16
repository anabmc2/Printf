/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:58:17 by amestre           #+#    #+#             */
/*   Updated: 2026/12/06 15:52:47 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;

	i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}
/*int	main (void)
{
	t_list *head = NULL;

	printf("Size: %u\n", ft_lstsize(head));
	ft_lstadd_front(&head, ft_lstnew("Hello"));
	printf("Size: %u\n", ft_lstsize(head));
	return (0);
}*/
