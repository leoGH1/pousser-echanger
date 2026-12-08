/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:04:27 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/08 13:57:53 by tpourcel         ###   ########.fr       */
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

static void	init_all(t_stack *a, t_stack *b, t_opts *opts, t_bench *bench)
{
	a->size = 0;
	a->top = NULL;
	a->bottom = NULL;
	b->size = 0;
	b->top = NULL;
	b->bottom = NULL;
	ft_bzero(opts, sizeof(*opts));
	ft_init_bench(bench);
}

static int	parse_and_validate(int argc, char **argv,
		t_stack *a, t_opts *opts)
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
		insertion_sort(a, b, bench);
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
