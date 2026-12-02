/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:36:42 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/17 16:36:42 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*map;

	if (!lst || !f || !del)
		return (NULL);
	map = malloc(sizeof(t_list));
	if (!map)
		return (NULL);
	t_list (*current) = map;
	while (lst)
	{
		current->content = f(lst->content);
		current->next = NULL;
		if (lst->next)
		{
			current->next = malloc(sizeof(t_list));
			if (!(current->next))
			{
				ft_lstclear(&map, del);
				return (NULL);
			}
			current = current->next;
		}
		lst = lst->next;
	}
	return (map);
}
