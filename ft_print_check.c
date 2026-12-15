/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:36:51 by amestre           #+#    #+#             */
/*   Updated: 2026/12/15 18:35:10 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	ft_print_check(char spec, va_list args)
{
	char	c;
	char	*str;
	int		count;

	count = 0;
	if (spec == 'c')
	{
		c = va_arg(args, int);
		count += ft_print_c(c);
	}
	else if (spec == 's')
	{
		str = va_arg(args, char *);
		count += ft_print_s(str);
	}
	return (count);
}
