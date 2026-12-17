/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:36:51 by amestre           #+#    #+#             */
/*   Updated: 2026/12/17 19:28:59 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	ft_print_check(char spec, va_list args)
{
	int	count;

	count = 0;
	if (spec == 'c')
		count += ft_print_c(va_arg(args, char));
	else if (spec == 's')
		count += ft_print_s(va_arg(args, char *));
	else if (spec == 'p')
		count += ft_print_p(va_arg(args, void *));
	else if (spec == 'd' || 'i')
		count += ft_putnbr(va_arg(args, int);
	else if (spec == 'x')
		count += ft_print_hex(va_arg(args, unsigned int), 0);
	else if (spec == 'X')
		count += ft_print_hex(va_arg(args, unsigned int), 1);
	else if (spec == '%')
		count += ft_percentage();
	return (count);
}
/*
• DONE %c Prints a single character.
• DONE %s Prints a string (as defined by the common C convention). DONE
• DONE %p The void * pointer argument has to be printed in hexadecimal format.
• DONE%d Prints a decimal (base 10) number.
• DONE%i Prints an integer in base 10.
•  %u Prints an unsigned decimal (base 10) number.
• DONE %x Prints a number in hexadecimal (base 16) lowercase format.
• DONE %X Prints a number in hexadecimal (base 16) uppercase format.
• DONE %% Prints a percent sign.
*/
