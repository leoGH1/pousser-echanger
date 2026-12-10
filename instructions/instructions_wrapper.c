/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/10 14:41:12 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack *a, t_stack *b, t_bench *bench)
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
	ft_printf_fd(1, "pb\n");
}

void	sa(t_stack *a, t_bench *bench)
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
	ft_printf_fd(1, "sa\n");
}

void	sb(t_stack *b, t_bench *bench)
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
	ft_printf_fd(1, "sb\n");
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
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
	ft_printf_fd(1, "ss\n");
}

void	ra(t_stack *a, t_bench *bench)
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
	ft_printf_fd(1, "ra\n");
}
