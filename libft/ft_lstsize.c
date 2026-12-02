/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:48:26 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/17 16:57:33 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	lstsize;
	t_list			*current;

	current = lst;
	lstsize = 0;
	while (current != NULL)
	{
		current = current->next;
		lstsize++;
	}
	return (lstsize);
}
