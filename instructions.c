/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:40:59 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/10 13:17:21 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack *src, t_stack *dst)
{
	t_node	*node;

	if (src->size == 0)
		return ;
	node = src->top;
	src->top = node->next;
	if (src->top)
		src->top->prev = NULL;
	else
		src->bottom = NULL;
	src->size--;
	node->prev = NULL;
	node->next = dst->top;
	if (dst->top)
		dst->top->prev = node;
	else
		dst->bottom = node;
	dst->top = node;
	dst->size++;
}

void	swap(t_stack *x)
{
	int	tmp;

	if (x->size < 2)
		return ;
	tmp = x->top->value;
	x->top->value = x->top->next->value;
	x->top->next->value = tmp;
	tmp = x->top->index;
	x->top->index = x->top->next->index;
	x->top->next->index = tmp;
}

void	rotate(t_stack *x)
{
	t_node	*tmp;

	if (x->size < 2)
		return ;
	tmp = x->top;
	x->top = x->top->next;
	x->top->prev = NULL;
	tmp->next = NULL;
	tmp->prev = x->bottom;
	x->bottom->next = tmp;
	x->bottom = tmp;
}

void	reverse_rotate(t_stack *x)
{
	t_node	*tmp;

	if (x->size < 2)
		return ;
	tmp = x->bottom;
	x->bottom = tmp->prev;
	x->bottom->next = NULL;
	tmp->prev = NULL;
	tmp->next = x->top;
	x->top->prev = tmp;
	x->top = tmp;
}

void	pa(t_stack *a, t_stack *b, t_bench *bench, t_opts *o)
{
	push(b, a);
	if (bench)
	{
		if (!bench->total_ops)
			bench->total_ops = 1;
		else
			bench->total_ops++;
		bench->count[PA]++;
	}
	if (o->bench != 1)
		ft_printf_fd(1, "pa\n");
}
