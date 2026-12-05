/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 00:10:58 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "pushswap.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>

void	print_stack(t_list *stack)
{
	printf("[");
	while (stack)
	{
		printf("%d", *(int *)stack->content);
		if (stack->next)
			printf(", ");
		stack = stack->next;
	}
	printf("]\n");
}

int		has_duplicates(t_list *stack)
{
	t_list	*curr;

	while (stack)
	{
		curr = stack->next;
		while (curr)
		{
			if (*(int *)stack->content == *(int *)curr->content)
				return (1);
			curr = curr->next;
		}
		stack = stack->next;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_strategy	strategy;
	t_list		*stack_a;
	t_list		*stack_b;
	int			i;

	if (argc == 1)
		return (1);
	strategy = STRATEGY_ADAPTIVE;
	stack_a = NULL;
	stack_b = NULL;
	i = 1;
	while (i < argc)
	{
		if (i == 1)
		{
			if (ft_strncmp(argv[i], "--simple", ft_strlen("--simple")) == 0)
				strategy = STRATEGY_SIMPLE;
			else if (ft_strncmp(argv[i], "--medium", ft_strlen("--medium")) == 0)
				strategy = STRATEGY_MEDIUM;
			else if (ft_strncmp(argv[i], "--complex", ft_strlen("--complex")) == 0)
				strategy = STRATEGY_COMPLEX;
		}
		else
		{
			long val = ft_atol(argv[i]);
			if (val > INT_MAX || val < INT_MIN || (val == 0 && argv[i][0] != '0'))
			{
				ft_putstr_fd("Error\n", 2);
				return (1);
			}
			int *curr = malloc(sizeof(int));
            if (!curr)
                return (1);
			*curr = val;
			ft_lstadd_back(&stack_a, ft_lstnew(curr));
		}
		i++;
	}
	if (has_duplicates(stack_a))
	{
		ft_putstr_fd("Error\n", 1);
		return (1);
	}
	print_stack(stack_a);
	switch (strategy)
	{
	case STRATEGY_SIMPLE:
		algo_simple(&stack_a);
		break;
	case STRATEGY_MEDIUM:
		break;
	case STRATEGY_COMPLEX:
		break;
	default:
		break;
	}
	print_stack(stack_a);
	(void)stack_b;
	// printf("strategy: %u\n", strategy);
	// printf("stack size: %d\n", ft_lstsize(stack_a));
	// printf("disorder: %f\n", compute_disorder(stack_a));
	return (0);
}

