/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                  		:+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:29:32 by amestre           #+#    #+#             */
/*   Updated: 2026/11/04 16:29:35 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little [0] == '\0')
		return ((char *)big);
	i = 0;
	while ((i < len) && big[i] != '\0')
	{
		j = 0;
		while ((i + j) < len && little[j] != '\0' && big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>
int	main ()
{
	char big [] = "Hello";
	char little [] = "l";

	printf("Result: %s", ft_strnstr(big, little, 10));
}
*/