/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 15:16:40 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	push(a, b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[PB]++;
	}
	ft_printf("pb\n");
}

void	sa(t_stack *a, t_bench *bench)
{
	swap(a);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[SA]++;
	}
	ft_printf("sa\n");
}

void	sb(t_stack *b, t_bench *bench)
{
	swap(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[SB]++;
	}
	ft_printf("sb\n");
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
{
	swap(a);
	swap(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[SS]++;
	}
	ft_printf("ss\n");
}

void	ra(t_stack *a, t_bench *bench)
{
	rotate(a);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RA]++;
	}
	ft_printf("ra\n");
}
