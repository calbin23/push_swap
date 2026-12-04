/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:45:24 by calbin            #+#    #+#             */
/*   Updated: 2026/11/17 16:18:33 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strrchr(const char *s, int c)
{
	char	ch;
	char	*last;

	ch = (char)c;
	last = 0;
	while (*s != 0)
	{
		if (*s == ch)
			last = (char *)s;
		s++;
	}
	if (ch == 0)
		return ((char *)s);
	return (last);
}
