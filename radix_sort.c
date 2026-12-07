/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:23:30 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/07 09:39:20 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *s)
{
	t_node *a;
	t_node *b;
	int	index;

	a = s->top;
	while (a)
	{
		index = 0;
		b = s->top;
		while (j)
		{
			if (b->value < a->value)
				index++;
			b = b->next;
		}
		a->index = index;
		a = a->next;
	}
}

void radix_sort(t_stack *a, t_stack *b)
{

}
