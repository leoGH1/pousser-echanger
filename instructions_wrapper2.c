/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:56:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 13:19:03 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_stack *b, t_bench *bench, t_opts *o)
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
	if (o->bench != 1)
		ft_printf_fd(1, "rb\n");
}

void	rr(t_stack *a, t_stack *b, t_bench *bench, t_opts *o)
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
	if (o->bench != 1)
		ft_printf_fd(1, "rr\n");
}

void	rra(t_stack *a, t_bench *bench, t_opts *o)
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
	if (o->bench != 1)
		ft_printf_fd(1, "rra\n");
}

void	rrb(t_stack *b, t_bench *bench, t_opts *o)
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
	if (o->bench != 1)
		ft_printf_fd(1, "rrb\n");
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench, t_opts *o)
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
	if (o->bench != 1)
		ft_printf_fd(1, "rrr\n");
}
