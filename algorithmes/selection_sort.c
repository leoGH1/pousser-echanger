/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:14:17 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/11 15:03:14 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	get_min_position(t_stack *a)
{
	t_node	*current;
	int		i;
	int		pos;
	int		 min;

	current = a->top;
	i = 0;
	pos = 0;
	min = current->value;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			pos = i;
		}
		i++;
		current = current->next;
	}
	return (pos);
}

void	push_to_top(t_stack *a, t_bench *bench)
{
	int	pos;

	pos = get_min_position(a);
	if (pos <= a->size / 2)
	{
		while (pos > 0)
		{
			ra(a, bench);
			pos--;
		}
	}
	else if (pos > a->size / 2)
	{
		pos = a->size - pos;
		while (pos > 0)
		{
			rra(a, bench);
			pos--;
		}
	}
}

void	selection_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	if (bench)
	{
		if (bench->strategy != ADAPTIVE)
			bench->strategy = SIMPLE;
		bench->used_strategy = SIMPLE;
		bench->disorder = get_disorder(a);
	}
	while (!is_stack_sorted(a))
	{
		push_to_top(a, bench);
		pb(a, b, bench);
	}
	while (b->size > 0)
		pa(a, b, bench);
}
