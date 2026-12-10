/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 13:19:54 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b, t_bench *bench, t_opts *o)
{
	push(a, b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[PB]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "pb\n");
}

void	sa(t_stack *a, t_bench *bench, t_opts *o)
{
	swap(a);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[SA]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "sa\n");
}

void	sb(t_stack *b, t_bench *bench, t_opts *o)
{
	swap(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[SB]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "sb\n");
}

void	ss(t_stack *a, t_stack *b, t_bench *bench, t_opts *o)
{
	swap(a);
	swap(b);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[SS]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "ss\n");
}

void	ra(t_stack *a, t_bench *bench, t_opts *o)
{
	rotate(a);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[RA]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "ra\n");
}
