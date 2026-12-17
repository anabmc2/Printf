/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:45:05 by amestre           #+#    #+#             */
/*   Updated: 2026/12/17 18:36:58 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *object, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, object);
	i = 0;
	count = 0;
	while (object[i] != '\0')
	{
		if (object[i] == '%')
		{
			i++;
			count += ft_print_check(object[i], args);
		}
		else
		{
			count += write(1, &object[i], 1);
		}
		i++;
	}
	va_end(args);
	return (count);
}
