/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:14:17 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/04 15:02:01 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	insertion_sort(t_stack *a, t_stack *b)
{
	t_node	*current;

	current = a->top;
	while(is_stack_sorted(a) == FALSE)
	{
		if (current->value > current->next->value)
		{
			pb();
			
		}
	}
}
