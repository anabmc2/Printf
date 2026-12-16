/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:29:32 by amestre           #+#    #+#             */
/*   Updated: 2026/11/04 16:29:35 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	const char	*end;

	end = str + (ft_strlen(str));
	while (end >= str)
	{
		if (*end == (char)c)
		{
			return ((char *)end);
		}
		end--;
	}
	return (NULL);
}
/*
#include <stdio.h>
int	main()
{
	char myStr[] = "cata";
	char *myPtr = ft_strrchr(myStr, 'a');
 	printf("%s", myPtr);
}
*/