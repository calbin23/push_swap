/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:40:30 by calbin            #+#    #+#             */
/*   Updated: 2026/11/17 20:14:54 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_inside_set(char const *set, char const c)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	trim_start;
	size_t	trim_end;
	size_t	i;
	size_t	slen;

	slen = ft_strlen(s1);
	if (slen == 0)
		return (ft_strdup(""));
	trim_start = 0;
	trim_end = 0;
	while (s1[trim_start] && is_inside_set(set, s1[trim_start]))
		trim_start++;
	if (trim_start == slen)
		return (ft_strdup(""));
	i = slen;
	while (is_inside_set(set, s1[--i]))
		trim_end++;
	return (ft_substr(s1, trim_start, slen - trim_start - trim_end));
}
