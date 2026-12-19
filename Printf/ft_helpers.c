/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helpers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:30:33 by amestre           #+#    #+#             */
/*   Updated: 2026/12/17 19:29:02 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_c(char c)
{
	if (c == '\0')
		return (0);
	return (write(1, &c, 1));
}

int	ft_print_s(char *str)
{
	int	i;

	i = 0;
	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);

}

int	ft_print_p(void *ptr)
{
	unsigned long	address;
	int				len;

	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write (1, "0x", 2);
	address = (unsigned long)ptr;
	len = ft_print_hex(address, 0);
	return (len + 2);
}

int	ft_percentage(void)
{
	char	c;

	c = '%';
	return (ft_print_c(c));
}

int	ft_putnbr(int n)
{
	long int	nb;
	int	len;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		len = ft_putnbr(nb / 10);
	}
	nb = nb % 10 + '0';
	write(1, &nb, 1);
	len++;
	return (len);
}

int	ft_print_hex(unsigned int nb, int uppercase)
{
	char	*base;

	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	return (ft_putnbr_base(nb, base));
}

/*
-DONE- %c Prints a single character. ERRORS
-DONE- %s Prints a string (as defined by the common C convention). ERRORS
-CORRECT TRIP- %p The void * pointer argument has to be printed in hexadecimal format.
-DONE- %d Prints a decimal (base 10) number.
-DONE %i Prints an integer in base 10.
• %u Prints an unsigned decimal (base 10) number.
- CORRECT TRIP TEST - %x Prints a number in hexadecimal (base 16) lowercase format.
- CORRECT TRIP TEST - %X Prints a number in hexadecimal (base 16) uppercase format.
- DONE - %% Prints a percent sign.
*/