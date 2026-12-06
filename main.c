/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:04:27 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/04 16:55:59 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	get_disorder(t_stack *s)
{
	t_node	*i;
	t_node	*j;
	double	not_sorted;
	double	possibilities;
	
	i = s->top;
	while (i)
	{
		j = s->top;
		while (j)
		{
			if (j->value > j->next->value)
				not_sorted++;
			possibilities++;
			j = j->next;
		}
		i = i->next;
	}
	return (not_sorted / possibilities);
}

int main(int argc, char *argv[])
{


}
