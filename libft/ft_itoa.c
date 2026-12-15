/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:09:55 by amestre           #+#    #+#             */
/*   Updated: 2026/12/04 17:40:30 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_negative(int n)
{
	if (n < 0)
		return (1);
	return (0);
}

static int	nb_len(long n)
{
	int	len;

	len = 0;
	if (n < 0)
		n *= -1;
	if (n == 0)
		len = 1;
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*result;
	long	num;
	int		len;
	int		i;
	int		neg;

	num = n;
	neg = is_negative(num);
	len = nb_len(num);
	result = malloc((len + neg + 1) * sizeof(char));
	if (!result)
		return (NULL);
	if (neg == 1)
	{
		num *= -1;
		result[0] = '-';
	}
	i = len + neg - 1;
	while (i >= neg)
	{
		result[i--] = (num % 10) + '0';
		num /= 10;
	}
	result[len + neg] = '\0';
	return (result);
}
/* int	main(void)
{
	printf("Result: %s\n", ft_itoa(123));
	printf("Result: %s\n", ft_itoa(-456));
	printf("Result: %s\n", ft_itoa(0));
	printf("Result: %s\n", ft_itoa(INT_MIN));
	return (0);
}*/
