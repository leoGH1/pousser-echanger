/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sort.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:25:44 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/09 15:51:12 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_count(t_stack *s)
{
	if (s->size <= 0)
		return (0);
	if (s->size <= 20)
		return (4);
	if (s->size <= 50)
		return (5);
	if (s->size <= 100)
		return (6);
	if (s->size <= 250)
		return (8);
	if (s->size <= 500)
		return (11);
	if (s->size <= 1000)
		return (15);
	return (s->size / 50);
}

static void	empty_a(t_stack *a, t_stack *b, t_bench *bench, int chunk)
{
	int	threshold;
	int	n;
	int	i;
	
	threshold = chunk;
	while (a->size > 0)
	{
		n = a->size;
		i = 0;
		while (i < n)
		{
			if (a->top->index < threshold)
				pb(a, b, bench);
			else
				ra(a, bench);
			i++;
		}
		threshold += chunk;
	}
}

static void	empty_b(t_stack *a, t_stack *b, t_bench *bench)
{
	int	i;
	int	count;


	i = 0;
	while (b->size > 0)
	{

		while (i != )		
		pa(a, b, bench);
		
	}
}

void	chunk_based_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	count;
	int	chunk;
	int	size;

	assign_index(a);
	size = a->size;
	count = get_chunk_count(a);
	chunk = (size + count - 1) / count;
	if (chunk < 1)
		chunk = 1;
	empty_a(a, b, bench, chunk);
	empty_b(a, b, bench);
	
}
