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
	ft_bzero(bench, sizeof(*bench));
}

// int	ft_bench_add_back(t_bench *bench, t_ope ope)
// {
// 	t_node	*new;

// 	new = ft_new_node(bench->order.size, ope);
// 	if (!new)
// 		return (0);
// 	ft_stack_addback(&bench->order, new);
// 	bench->count[ope]++;
// 	return (1);
// }

void	ft_print_strat(t_bench *bench)
{
	char	*generic;
	char	*simple;
	char	*medium;
	char	*complex;

	generic = "[bench] strategy:";
	simple = "Simple / O(n²)";
	medium = "Medium / O(n√n)";
	complex = "Complex / O(n log n)";
	if (bench->strategy == SIMPLE)
		ft_printf_fd(2, "%s\t%s\n", generic, simple);
	else if (bench->strategy == MEDIUM)
		ft_printf_fd(2, "%s\t%s\n", generic, medium);
	else if (bench->strategy == COMPLEX)
		ft_printf_fd(2, "%s\t%s\n", generic, complex);
	else if (bench->strategy == ADAPTIVE)
	{
		if (bench->used_strategy == SIMPLE)
			ft_printf_fd(2, "%s\tAdaptive / O(n²)\n", generic);
		else if (bench->used_strategy == MEDIUM)
			ft_printf_fd(2, "%s\tAdaptive / O(n√n)\n", generic);
		else
			ft_printf_fd(2, "%s\tAdaptive / O(n log n)\n", generic);
	}
}

void	ft_print_bench(t_bench *bench)
{
	char	*generic;

	if (!bench)
		return ;
	generic = "[bench]";
	ft_printf_fd(2, "%s disorder:\t%f%%\n", generic, bench->disorder * 100);
	ft_print_strat(bench);
	ft_printf_fd(2, "%s total_ops:\t%d\n", generic, bench->total_ops);
	ft_printf_fd(2, "%s sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		generic, bench->count[SA], bench->count[SB], bench->count[SS],
		bench->count[PA], bench->count[PB]);
	ft_printf_fd(2, "%s ra: %d rb: %d rr: %d ",
		generic, bench->count[RA], bench->count[RB], bench->count[RR]);
	ft_printf_fd(2, "rra: %d rrb: %d rrr: %d\n",
		bench->count[RRA], bench->count[RRB], bench->count[RRR]);
}
