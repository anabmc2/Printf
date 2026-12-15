/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:44:54 by amestre           #+#    #+#             */
/*   Updated: 2026/11/12 17:45:00 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)str)[i] == (unsigned char)c)
			return ((void *)((const char *)str + i));
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>
int main()
{
	char	str [] = "Hello";
	void * result;

	result = ft_memchr(str, 'e', 5);
	printf("This is my string: %s\n", str);
	printf("Found at: %s\n", (char *)result);
}
*/