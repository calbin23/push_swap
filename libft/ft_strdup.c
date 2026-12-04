/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:59:04 by calbin            #+#    #+#             */
/*   Updated: 2026/11/17 17:55:08 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *src)
{
	char	*res;

	res = malloc(ft_strlen(src) + 1);
	if (!res)
		return (NULL);
	ft_strlcpy(res, src, ft_strlen(src) + 1);
	return (res);
}
