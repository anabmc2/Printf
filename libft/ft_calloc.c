/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:15:06 by amestre           #+#    #+#             */
/*   Updated: 2026/11/17 17:15:07 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*dest;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	dest = malloc(nmemb * size);
	if (!dest)
		return (NULL);
	ft_bzero(dest, (nmemb * size));
	return (dest);
}
/*
#include <stdio.h>
int main()
{
	size_t nmemb;

	nmemb = 3;
	int* allocated_with_calloc = ft_calloc(nmemb, sizeof(int));
    for (size_t i = 0; i < nmemb; ++i)
    	printf("%d ", allocated_with_calloc[i]);
}
*/