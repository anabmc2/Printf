/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:51:44 by amestre           #+#    #+#             */
/*   Updated: 2026/12/17 18:31:59 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned int nb, const char *base)
{
	int	base_len;
	int	len;

	base_len = 0;
	while (base[base_len])
		base_len++;
	len = 0;
	if (nb >= (unsigned int)base_len)
		len += ft_putnbr_base(nb / base_len, base);
	write(1, &base[nb % base_len], 1);
	return (len + 1);
}
