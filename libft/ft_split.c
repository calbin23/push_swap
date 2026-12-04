/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:10:30 by calbin            #+#    #+#             */
/*   Updated: 2026/11/17 18:47:41 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	get_split_count(char const *s, char c)
{
	size_t	count;
	int		is_inside_word;

	count = 0;
	is_inside_word = 0;
	while (*s)
	{
		if (*s == c)
		{
			if (is_inside_word)
			{
				is_inside_word = 0;
				count++;
			}
		}
		else
			is_inside_word = 1;
		s++;
	}
	if (is_inside_word)
		count++;
	return (count);
}

static int	get_next_index(const char *s, char c, int start)
{
	int	i;
	int	is_inside_word;

	i = start;
	is_inside_word = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			if (is_inside_word)
				return (i);
		}
		else
			is_inside_word = 1;
		i++;
	}
	if (is_inside_word)
		return (i);
	return (-1);
}

static char	*ft_strtrim_char(const char *s, char c)
{
	char	str[2];

	str[0] = c;
	str[1] = 0;
	return (ft_strtrim(s, str));
}

static char	*split_add(const char *s, char c, int start, int end)
{
	char	*str;
	char	*str_trimmed;

	str = ft_substr(s, start, end - start);
	if (!str)
		return (0);
	str_trimmed = ft_strtrim_char(str, c);
	free(str);
	return (str_trimmed);
}

char	**ft_split(const char *s, char c)
{
	char	**strs;
	int		strs_idx;
	size_t	count;
	int		start;

	strs_idx = 0;
	count = get_split_count(s, c);
	strs = ft_calloc(count + 1, sizeof(char *));
	if (!strs)
		return (NULL);
	start = 0;
	while (get_next_index(s, c, start) != -1)
	{
		strs[strs_idx++] = split_add(s, c, start, get_next_index(s, c, start));
		if (strs[strs_idx - 1] == NULL)
		{
			while (count > 0)
				free(strs[--count]);
			free(strs);
			return (NULL);
		}
		start = get_next_index(s, c, start);
	}
	return (strs);
}
