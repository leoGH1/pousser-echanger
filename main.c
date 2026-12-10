/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:04:27 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/10 15:55:11 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_and_validate(int argc, char **argv, t_stack *a, t_opts *opts)
{
	if (argc < 2)
		return (0);
	if (!parse_args(argc, argv, a, opts))
	{
		ft_putstr_fd("Error\n", 2);
		return (-1);
	}
	if (a->size == 0 || is_stack_sorted(a))
		return (1);
	return (2);
}

static void	run_sort(t_stack *a, t_stack *b, t_opts *opts, t_bench *bench)
{
	if (opts->simple)
	{
		bench->strategy = SIMPLE;
		selection_sort(a, b, bench);
	}
	else if (opts->medium)
	{
		bench->strategy = MEDIUM;
		chunk_based_sort(a, b, bench);
	}
	else if (opts->complex)
	{
		bench->strategy = COMPLEX;
		radix_sort(a, b, bench);
	}
	else
		adaptive(a, b, bench);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	t_opts	opts;
	t_bench	bench;
	int		status;

	init_all(&a, &b, &opts, &bench);
	status = parse_and_validate(argc, argv, &a, &opts);
	if (status <= 0)
		return (status < 0);
	run_sort(&a, &b, &opts, &bench);
	if (opts.bench)
		ft_print_bench(&bench);
	ft_stack_clear(&a);
	ft_stack_clear(&b);
	return (0);
}
