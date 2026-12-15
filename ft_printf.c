/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:45:05 by amestre           #+#    #+#             */
/*   Updated: 2026/12/15 19:21:07 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char* object, ...)
{
	va_list	args;
	int		i;

	va_start(args, object);
	i = 0;
	while (object[i] != '\0')
	{
		if (object[i] == '%')
		{
			i++;
			ft_print_check(object[i], args);
			i++;
		}
		else
		{
			write(1, &object[i], 1);
			i++;
		}
	}
	va_end(args);
	return (i);
}
