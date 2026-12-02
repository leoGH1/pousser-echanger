/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:51:09 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/02 19:28:20 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_input_valid(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (i < argc)
	{
		while(argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]))
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}

int	append_new(t_stack *stack, char **split)
{
	int		i;
	int		val;
	t_node	*new;

	if (!split || !split[0])
		return (0);
	i = 0;
	while (split[i])
	{
		if (!parse_int(split[i]))
			return (0);
		new = ft_new_node(0, val);
		if (!new)
			return (0);
		ft_stack_addback(stack, new);
		i++;
	}
	return (1);
}

t_stack *create_stack(int argc, char *argv[])
{
	int		i;
	t_stack	*n;
	t_node	*new;

	i = 1;
	if (!is_input_valid(argc, argv))
		return (NULL);
	n = malloc(sizeof(t_stack));
	if (!n)
	while (i < argc)
	{
		new = ft_new_node(i, ft_atoi(argv[i]));
		if (!new)
		{
			ft_stack_clear(n);
			return (NULL);
		}
		ft_lstadd_back(n, new);
		i++;
	}
	return (n);
}
