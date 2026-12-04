/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:01:16 by calbin            #+#    #+#             */
/*   Updated: 2026/11/17 21:42:42 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static void	reverse(char *str, int len)
{
	int		start;
	int		end;
	char	tmp;

	start = 0;
	end = len - 1;
	while (start < end)
	{
		tmp = str[start];
		str[start] = str[end];
		str[end] = tmp;
		start++;
		end--;
	}
}

static int	get_malloc_size(int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (2);
	if (n < 0)
		len++;
	while (n != 0)
	{
		len++;
		n /= 10;
	}
	return (len + 1);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		i;

	if (n == 0)
		return (ft_strdup("0"));
	i = 0;
	str = malloc(get_malloc_size(n));
	if (!str)
		return (NULL);
	nb = n;
	if (n < 0)
		nb *= -1;
	while (nb != 0)
	{
		str[i++] = (nb % 10) + '0';
		nb /= 10;
	}
	if (n < 0)
		str[i++] = '-';
	str[i] = 0;
	reverse(str, i);
	return (str);
}
