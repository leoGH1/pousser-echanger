/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:46:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/08 16:22:29 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	double (disorder) = get_disorder(a);
	if (bench)
	{
		bench->disorder = disorder;
		bench->strategy = ADAPTIVE;
	}
	if (disorder < 0.2)
	{
		if (bench)
			bench->used_strategy = SIMPLE;
		insertion_sort(a, b, bench);
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		if (bench)
			bench->used_strategy = MEDIUM;
		chunk_based_sort(a, b, bench);
	}
	else if (disorder >= 0.5)
	{
		if (bench)
			bench->used_strategy = COMPLEX;
		radix_sort(a, b, bench);
	}
}
