/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:11:00 by calbin            #+#    #+#             */
/*   Updated: 2026/12/04 17:27:04 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"
#include "libft.h"
#include <stdlib.h>

void *f(void *empty)
{
	return(empty);
}

void	swap_list(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (!stack || !(*stack)->next || !*stack)
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}
