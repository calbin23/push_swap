/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/04 21:16:11 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

typedef enum e_strategy
{
	STRATEGY_ADAPTIVE = 0,
	STRATEGY_SIMPLE = 1,
	STRATEGY_MEDIUM = 2,
	STRATEGY_COMPLEX = 3,
}	t_strategy;

float	compute_disorder(t_list *stack);
long	ft_atol(const char *str);

#endif
