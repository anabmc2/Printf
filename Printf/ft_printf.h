/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:01:01 by amestre           #+#    #+#             */
/*   Updated: 2026/12/17 18:29:49 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int		ft_printf(const char *, ...);
char	ft_print_check(char spec, va_list args);
int		ft_putchar(char c);
int		ft_putstr(char *s);
int		ft_putnbr(int n);
int		ft_putnbr_base(unsigned int nb, const char *base);
int		ft_print_c(char c);
int		ft_print_s(char *str);
int		ft_print_p(void *ptr);
int		ft_print_hex(unsigned int nb, int uppercase);
int		ft_percentage(void);
#endif
