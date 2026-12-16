/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:47:40 by amestre           #+#    #+#             */
/*   Updated: 2026/12/04 17:43:44 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}
/*void ft_example(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c -= 32;
}
int main(void)
{
    char str[] = "hello";
    printf("My string: %s\n", str);
    ft_striteri(str, ft_example);
    printf("My string in capslock: %s\n", str);

    char str1[] = "banana";
    printf("My string: %s\n", str1);
    ft_striteri(str1, ft_example);
    printf("My string in capslock: %s\n", str1);

    return (0);
}*/