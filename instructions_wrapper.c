/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 14:48:20 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	push(a, b);
	if (bench)
		bench->count[PB]++;
	ft_printf("pb\n");
}

void	sa(t_stack *a, t_bench *bench)
{
	swap(a);
	if (bench)
		bench->count[SA]++;
	ft_printf("sa\n");
}

void	sb(t_stack *b, t_bench *bench)
{
	swap(b);
	if (bench)
		bench->count[SB]++;
	ft_printf("sb\n");
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
{
	swap(a);
	swap(b);
	if (bench)
		bench->count[SS]++;
	ft_printf("ss\n");
}

void	ra(t_stack *a, t_bench *bench)
{
	rotate(a);
	if (bench)
		bench->count[RA]++;
	ft_printf("ra\n");
}
