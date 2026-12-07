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
	simple = "Simple / O(n\u00B2)";
	medium = "Medium / O(n\u221An)";
	complex = "Complex / O(n log n)";
	if (bench->strategy == SIMPLE)
		ft_printf_fd("%s\t%s\n", 2, generic, simple);
	else if (bench->strategy == MEDIUM)
		ft_printf_fd("%s\t%s\n", 2, generic, medium);
	else if (bench->strategy == COMPLEX)
		ft_printf_fd("%s\t%s\n", 2, generic, complex);
	else if (bench->strategy == ADAPTIVE)
	{
		// imprimer generic + adaptive ET l'algo utilise par adaptive
	}
}

void	ft_print_bench(t_bench *bench)
{
	char	*generic;

	if (!bench)
		return ;
	generic = "[bench]";
	ft_printf_fd("%s disorder:\t%d%%\n", 2, generic, bench->disorder);
	ft_print_strat(bench);
	ft_printf_fd("%s total_ops:\t%d\n", 2, bench->total_ops);
	// imprimer les ops utilise
	// imprimer les ops utilise pt.2
}
