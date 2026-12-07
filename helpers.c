/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:36:35 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/07 10:14:35 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	has_duplicate(t_stack *stack)
{
	t_node	*current;
	t_node	*looper;

	if (!stack)
		return (0);
	current = stack->top;
	while (current)
	{
		looper = current->next;
		while (looper)
		{
			if (current->value == looper->value)
				return (1);
			looper = looper->next;
		}
		current = current->next;
	}
	return (0);
}

t_bool	is_stack_sorted(t_stack *a)
{
	t_node	*current;

	if (!a)
		return ;
	current = a->top;
	while (current->index != a->bottom->index)
	{
		if (current->value > current->next->value)
			return (FALSE);
		current = current->next;
	}
	return (TRUE);
}
