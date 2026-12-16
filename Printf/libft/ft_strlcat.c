/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:29:32 by amestre           #+#    #+#             */
/*   Updated: 2026/11/04 16:29:35 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	j;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (size == 0 || dst_len >= size)
		return (size + src_len);
	i = dst_len;
	j = 0;
	while (src[j] != '\0' && i < size - 1)
	{
		dst[i++] = src[j++];
	}
	if (i < size)
		dst[i] = '\0';
	return (dst_len + src_len);
}
/*
#include <stdio.h>

int main() {
    char dst[20] = "Hello";
    const char *src = ", world!";

    size_t result = ft_strlcat(dst, src, sizeof(dst));

    printf("Result: %s\n", dst);       // Output: "Hello, world!"
    printf("Length: %zu\n", result);   // Output: 13 (length of "Hello, world!")

    return 0;
}
*/