/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:29:32 by amestre           #+#    #+#             */
/*   Updated: 2026/11/04 16:29:35 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}
/*
#include <stdio.h>
int main() 
{
    char c1 = 'a';
    char c2 = 'A';
    char c3 = '1';

    printf("Original: %c, Uppercase: %c\n", c1, ft_tolower(c1));
    printf("Original: %c, Uppercase: %c\n", c2, ft_tolower(c2));
    printf("Original: %c, Uppercase: %c\n", c3, ft_tolower(c3));

    return 0;
}
*/