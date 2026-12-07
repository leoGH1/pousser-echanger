/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:56:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 15:15:45 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_stack *b, t_bench *bench)
{
	rotate(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RB]++;
	}
	ft_printf("rb\n");
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RR]++;
	}
	ft_printf("rr\n");
}

void	rra(t_stack *a, t_bench *bench)
{
	reverse_rotate(a);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RRA]++;
	}
	ft_printf("rra");
}

void	rrb(t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RRB]++;
	}
	ft_printf("rrb");
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (bench)
	{
		if (bench->total_ops > 0)
			bench->total_ops++;
		else
			bench->total_ops = 1;
		bench->count[RRB]++;
	}
	ft_printf("rrr\n");
}
