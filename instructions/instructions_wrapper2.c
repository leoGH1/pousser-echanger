/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:56:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 14:40:51 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rb(t_stack *b, t_bench *bench)
{
	rotate(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RB]++;
	}
	ft_printf_fd(1, "rb\n");
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RR]++;
	}
	ft_printf_fd(1, "rr\n");
}

void	rra(t_stack *a, t_bench *bench)
{
	reverse_rotate(a);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RRA]++;
	}
	ft_printf_fd(1, "rra\n");
}

void	rrb(t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RRB]++;
	}
	ft_printf_fd(1, "rrb\n");
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RRR]++;
	}
	ft_printf_fd(1, "rrr\n");
}
