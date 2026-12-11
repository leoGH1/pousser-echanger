/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:36:35 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/11 16:27:40 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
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

	if (!a || !a->top)
		return (TRUE);
	current = a->top;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (FALSE);
		current = current->next;
	}
	return (TRUE);
}

int	append_new(t_stack *stack, char *arg)
{
	char	**split;
	int		i;
	int		val;
	t_node	*new;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
		return (free_split(split), 0);
	i = 0;
	while (split[i])
	{
		if (!parse_int(split[i], &val))
			return (free_split(split), 0);
		new = ft_new_node(0, val);
		if (!new)
		{
			ft_stack_clear(stack);
			return (free_split(split), 0);
		}
		ft_stack_addback(stack, new);
		i++;
	}
	free_split(split);
	return (1);
}

void	init_all(t_stack *a, t_stack *b, t_opts *opts, t_bench *bench)
{
	ft_bzero(a, sizeof(*a));
	ft_bzero(b, sizeof(*b));
	ft_bzero(opts, sizeof(*opts));
	ft_bzero(bench, sizeof(*bench));
}
