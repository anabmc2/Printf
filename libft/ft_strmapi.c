/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:24:03 by amestre           #+#    #+#             */
/*   Updated: 2026/12/04 17:25:48 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*result;

	i = 0;
	result = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!result)
		return (NULL);
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}
/*
char	ft_example(unsigned int i, char c)
{
	i = 32;
	return(c - i);
}
int main (void)
{
    char *result;
    
	char str [] = "hello";
	result = ft_strmapi(str, ft_example);
	printf("My string: %s\n", str);
	printf("My string in capslock: %s\n", result);
	free (result);
	
	char str1 [] = "banana";
	result = ft_strmapi(str1, ft_example);
	printf("My string: %s\n", str);
	printf("My string in capslock: %s\n", result);
	free (result);
	
}
*/