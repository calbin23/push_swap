/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:12:24 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/03 23:56:50 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"
#include <stdlib.h>

int	stacklen(int *stack)
{
	int	i;

	i = -1;
	while (stack[++i] != NULL)
	return (i);
}

void	ft_push(int *f_stack, int *s_stack)
{
	ft_memmove(s_stack + 1, s_stack, stacklen(s_stack));
	s_stack[0] = f_stack[0];
}

void	ft_pop()
