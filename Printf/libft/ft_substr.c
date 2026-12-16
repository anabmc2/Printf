/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:06:49 by amestre           #+#    #+#             */
/*   Updated: 2026/11/19 16:06:51 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*dest;
	unsigned int	i;
	unsigned int	j;
	unsigned int	str_len;

	if (!s)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		return (ft_strdup(""));
	if (start + len > str_len)
		len = str_len - start;
	i = start;
	j = 0;
	dest = malloc((len + 1) * sizeof(char));
	if (!dest)
		return (NULL);
	while (j < len)
	{
		dest[j] = s[i];
		i++;
		j++;
	}
	dest[j] = '\0';
	return (dest);
}
/*
int main(void)
{
    char str[] = "Hello";

    char *result = ft_substr(str, 3, 10);
    printf("ft_substr(\"Hello\", 3, 10) = \"%s\"\n", result);
    free(result);

    result = ft_substr(str, 5, 1);
    printf("ft_substr(\"Hello\", 5, 1) = \"%s\"\n", result);
    free(result);

    result = ft_substr(str, 10, 1);
    printf("ft_substr(\"Hello\", 10, 1) = \"%s\"\n", result);
    free(result);

    result = ft_substr(str, 1, 3);
    printf("ft_substr(\"Hello\", 1, 3) = \"%s\"\n", result);
    free(result);

    result = ft_substr("", 0, 0);
    printf("ft_substr(\"\", 0, 0) = \"%s\"\n", result);
    free(result);

    return 0;
}
*/