/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:23:30 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/09 16:36:33 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(t_stack *s)
{
	t_node	*a;
	t_node	*b;
	int		index;

	a = s->top;
	while (a)
	{
		index = 0;
		b = s->top;
		while (b)
		{
			if (b->value < a->value)
				index++;
			b = b->next;
		}
		a->index = index;
		a = a->next;
	}
}

static void	radix_sort_loop(t_stack *a, t_stack *b, t_bench *bench, int bit)
{
	int	j;
	int	size;

	size = a->size;
	j = 0;
	while (j < size)
	{
		if (((a->top->index >> bit) & 1) == 0)
			pb(a, b, bench);
		else
			ra(a, bench);
		j++;
	}
	while (b->size > 0)
		pa(a, b, bench);
}

void	radix_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	max_bits;
	int	i;

	if (bench)
	{
		if (bench->strategy != ADAPTIVE)
			bench->strategy = COMPLEX;
		bench->used_strategy = COMPLEX;
		bench->disorder = get_disorder(a);
	}
	if (is_stack_sorted(a))
		return ;
	max_bits = 0;
	assign_index(a);
	while (((a->size - 1) >> max_bits) != 0)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		radix_sort_loop(a, b, bench, i);
		i++;
	}
}
