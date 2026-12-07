/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:14:17 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 14:26:11 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	insertion_sort(t_stack *a, t_stack *b)
{
	
}

void	find_target(t_stack *b, int value)
{
	t_node	*current;

	current = b->top;
	while(current)
	{
		
	}
}

void	push_to_top(t_stack *a, int value, t_bench *bench)
{
	t_node	*current;

	current = a->top;
	while (current)
	{
		if (current->value != value)
			pa(a, a, bench);
		current = current->next;
		if (current->value == value)
			break ;
		
	}
}