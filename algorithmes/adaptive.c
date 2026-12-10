/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:46:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 15:54:35 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	get_disorder(t_stack *s)
{
	t_node	*i;
	t_node	*j;
	double	not_sorted;
	double	possibilities;

	not_sorted = 0;
	possibilities = 0;
	if (!s || s->size < 2)
		return (0.0);
	i = s->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value > j->value)
				not_sorted++;
			possibilities++;
			j = j->next;
		}
		i = i->next;
	}
	if (possibilities == 0)
		return (0.0);
	return (not_sorted / possibilities);
}

void	adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	double (disorder) = get_disorder(a);
	if (bench)
	{
		bench->disorder = disorder;
		bench->strategy = ADAPTIVE;
	}
	if (disorder < 0.2)
	{
		if (bench)
			bench->used_strategy = SIMPLE;
		selection_sort(a, b, bench);
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		if (bench)
			bench->used_strategy = MEDIUM;
		chunk_based_sort(a, b, bench);
	}
	else if (disorder >= 0.5)
	{
		if (bench)
			bench->used_strategy = COMPLEX;
		radix_sort(a, b, bench);
	}
}
