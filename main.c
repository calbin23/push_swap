/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/04 16:28:59 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "pushswap.h"
#include <stdio.h>
#include <stddef.h>

int	main(int argc, char **argv)
{
	t_strategy	strategy = STRATEGY_ADAPTIVE;
	int			i;
	t_stack		stack_a;
	t_stack		stack_b;

	printf("argc: %d\n", argc);
	i = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--simple", ft_strlen("--simple")) == 0)
			strategy = STRATEGY_SIMPLE;
		else if (ft_strncmp(argv[i], "--medium", ft_strlen("--medium")) == 0)
			strategy = STRATEGY_MEDIUM;
		else if (ft_strncmp(argv[i], "--complex", ft_strlen("--complex")) == 0)
			strategy = STRATEGY_COMPLEX;
		printf("%s\n", argv[i]);
		i++;
	}

	printf("\n\nStrategy: %d", strategy);
	return (0);
}
