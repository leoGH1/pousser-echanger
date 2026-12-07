/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:46:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 15:42:50 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	double	disorder;
	
	disorder = get_disorder(a);
	if (bench)
	{
		bench->disorder = disorder;
		bench->strategy = ADAPTIVE;
	}
	if (disorder < 0.2)
		insertion_sort(a, b, bench);
	else if (disorder >= 0.2 && disorder < 0.5)
		chunk_based_sort(a, b, bench);
	else if (disorder >= 0.5)
		radix_sort(a, b, bench);
}
