/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:46:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/04 16:59:53 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack *a, t_stack *b)
{
	double	disorder;
	
	disorder = get_disorder(a);
	if (disorder < 0.2)
		insertion_sort(a, b);
	else if (disorder >= 0.2 && disorder < 0.5)
		#<chunk_based_sort>;
	else if (disorder >= 0.5)
		#<radix_sort>;
}
