/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:05:39 by amestre           #+#    #+#             */
/*   Updated: 2026/11/17 16:05:44 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	nb;
	int	s;

	s = 1;
	nb = 0;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == 32)
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
		{
			s = -1 * s;
		}
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		nb = (nb * 10) + (*nptr - '0');
		nptr++;
	}
	return (nb * s);
}
/*
#include <stdio.h>
#include <stdlib.h>
int main()
{

	char str[] = "++++++223232142";
	char str1[] = "1425325363";
	char str2 [] = "   -12424";

	printf("my atoi = %d\n", ft_atoi(str));
	printf("real atoi = %i\n", atoi(str));

	printf("my atoi = %d\n", ft_atoi(str1));
	printf("real atoi = %i\n", atoi(str1));

	printf("my atoi = %d\n", ft_atoi(str2));
	printf("real atoi = %i\n", atoi(str2));
}
*/