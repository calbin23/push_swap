/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:59:35 by calbin            #+#    #+#             */
/*   Updated: 2026/11/11 16:28:34 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*curr;
	t_list	*new_lst;
	t_list	*new;
	void	*c;

	curr = lst;
	new_lst = 0;
	while (curr)
	{
		c = f(curr->content);
		new = ft_lstnew(c);
		if (!new)
		{
			del(c);
			ft_lstclear(&new_lst, del);
			return (0);
		}
		ft_lstadd_back(&new_lst, new);
		curr = curr->next;
	}
	return (new_lst);
}
