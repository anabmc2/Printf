/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:29:32 by amestre           #+#    #+#             */
/*   Updated: 2026/11/04 16:29:35 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c = c - 32;
	return (c);
}
/*
#include <stdio.h>
int main() 
{
	char	c1;
	char	c2;
	char	c3;

	c1 = 'a';
	c2 = 'A';
	c3 = '1';

	printf("Original: %c, Uppercase: %c\n", c1, ft_toupper(c1));
	printf("Original: %c, Uppercase: %c\n", c2, ft_toupper(c2));
	printf("Original: %c, Uppercase: %c\n", c3, ft_toupper(c3));

	return 0;
}
*/