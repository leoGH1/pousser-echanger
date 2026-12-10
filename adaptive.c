/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:46:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 10:54:41 by lediogo          ###   ########.fr       */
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
		selection_sort(a, b, bench);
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
