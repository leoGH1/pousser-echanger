/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:51:09 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/07 16:29:42 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_input_valid(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		if (!argv[i][j])
			return (-1);
		while (argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]) && argv[i][j] != ' '
				&& argv[i][j] != '+' && argv[i][j] != '-')
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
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
			return (free_split(split), 0);
		ft_stack_addback(stack, new);
		i++;
	}
	free_split(split);
	return (1);
}

t_stack	*create_stack(int argc, char *argv[])
{
	int		i;
	t_stack	*n;

	i = 1;
	if (!is_input_valid(argc, argv))
		return (NULL);
	n = malloc(sizeof(t_stack));
	if (!n)
		return (NULL);
	n->size = 0;
	n->top = NULL;
	n->bottom = NULL;
	while (i < argc)
	{
		if (!append_new(n, argv[i]))
		{
			ft_stack_clear(n);
			free(n);
			return (NULL);
		}
		i++;
	}
	return (n);
}
