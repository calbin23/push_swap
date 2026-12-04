/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   doop.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/04 15:22:34 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	doop(int *stack_a, int *stack_b, char *op)
{
	if (op == "sa")
		return (ft_swap(stack_a));
	else if (op == "sb")
		return (ft_swap(stack_b));
	else if (op == "ss")
	{
		ft_swap(stack_a);
		ft_swap(stack_b);
		return ;
	}
	else if (op == "pa")
		return (ft_push(stack_a, stack_b));
	else if (op == "pb")
		return (ft_push(stack_b, stack_a));
	else if (op == "ra")
		return ();
	else if (op == "rb")
		return ();
	else if (op == "rr")
	{
		return ;
	}
	else if (op == "rra")
		return ();
	else if (op == "rrb")
		return ();
	else if (op == "rrr")
	{
		return;
	}
}
