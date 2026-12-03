/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:56:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/03 23:14:06 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_stack *b, t_bench *bench)
{
	rotate(b);
	if (bench)
		ft_bench_add_back(bench, RB);
	ft_printf("rb\n");
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	if (bench)
		ft_bench_add_back(bench, RR);
	ft_printf("rr\n");
}

void	rra(t_stack *a, t_bench *bench)
{
	reverse_rotate(a);
	if (bench)
		ft_bench_add_back(bench, RRA);
	ft_printf("rra");
}

void	rrb(t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	if (bench)
		ft_bench_add_back(bench, RRB);
	ft_printf("rrb");
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (bench)
		ft_bench_add_back(bench, RRR);
	ft_printf("rrr\n");
}
