/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:56:46 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/03 22:56:46 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_init_bench(t_bench *bench)
{
	ft_bzero(bench, sizeof(bench));	
}

int	ft_bench_add_back(t_bench *bench, t_ope ope)
{
	t_node	*new;

	new = ft_new_node(bench->order.size, ope);
	if (!new)
		return (0);
	ft_stack_addback(&bench->order, new);
	bench->count[ope]++;
	return (1);
}
