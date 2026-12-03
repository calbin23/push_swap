/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/03 23:58:25 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stddef.h>

typedef struct s_stack
{
	int		*stack;
	size_t	len;
}	t_stack;

void	*ft_memmove(void *dest, const void *src, size_t n);

#endif
