/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amestre <amestre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 17:01:11 by amestre           #+#    #+#             */
/*   Updated: 2026/12/09 17:47:33 by amestre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	count_words(char const *s, char c)
{
	size_t	words;
	int		in_word;

	words = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && in_word == 0)
		{
			words++;
			in_word = 1;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (words);
}

size_t	word_len(char const *s, char c)
{
	size_t	i;

	i = 0;
	while (*s != c && *s != '\0')
	{
		i++;
		s++;
	}
	return (i);
}

static int	ft_fill_array(char **array, char const *s, char c)
{
	size_t	i;

	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s != '\0')
		{
			array[i] = ft_substr(s, 0, word_len(s, c));
			if (!array[i])
			{
				while (i > 0)
					free(array[--i]);
				free(array);
				return (0);
			}
			s += word_len(s, c);
			i++;
		}
	}
	array[i] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**array;
	int		ok;

	if (!s)
		return (NULL);
	array = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	ok = ft_fill_array (array, s, c);
	if (ok == 0)
		return (NULL);
	return (array);
}
/*int main(void)
{
    char str[] = ",Hello,,,,,,,I,am,at,42,";
    char **result;
    int i;

    printf("result: %zu\n", count_words(str, '\0'));
    result = ft_split(str, ',');
    if (!result)
        return 1;

    i = 0;
    while (result[i])
    {
        printf("result[%d] = \"%s\"\n", i, result[i]);
        free(result[i]);
        i++;
    }
    free(result);
    return (0);
}*/