/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:04:27 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/07 20:38:21 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;
	return (0);
}
