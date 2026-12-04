/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 23:41:31 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/04 15:36:19 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;

	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	if (d == s || n == 0)
		return (dest);
	if (d < s)
	{
		i = -1;
		while (++i < n)
			d[i] = s[i];
	}
	else
	{
		i = n + 1;
		while (--i > 0)
		{
			d[i - 1] = s[i - 1];
		}
	}
	return (dest);
}
// #include <string.h>

// int main ()
// {
// 	const char dest[] = "salut";

// 	__builtin_printf("%s\n", dest);
// 	__builtin_printf("%d\n", strlen(dest));

// 	__builtin_printf("%s\n", ft_memmove(dest + 1, dest, strlen(dest) + 1));
// 	__builtin_printf("%d", strlen(dest));
// }
