/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/04 16:18:33 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef enum e_strategy
{
	STRATEGY_ADAPTIVE = 0,
	STRATEGY_SIMPLE = 1,
	STRATEGY_MEDIUM = 2,
	STRATEGY_COMPLEX = 3,
}	t_strategy;

void	*ft_memmove(void *dest, const void *src, size_t n);
void	ft_swap(int *stack);
void	ft_push(int *f_stack, int *s_stack);

#endif
