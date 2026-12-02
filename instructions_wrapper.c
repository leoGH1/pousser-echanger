/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/02 18:56:15 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *a, t_stack *b) // ajouter un compteur
{
	push(a, b);
	ft_printf("pb\n");
}

void	sa(t_stack *a) // ajouter un compteur
{
	swap(a);
	ft_printf("sa\n");
}

void	sb(t_stack *b) // ajouter un compteur
{
	swap(b);
	ft_printf("sb\n");
}

void	ss(t_stack *a, t_stack *b) // ajouter un compteur
{
	swap(a);
	swap(b);
	ft_printf("ss\n");
}

void	ra(t_stack *a) // ajouter un compteur
{
	rotate(a);
	ft_printf("ra\n");
}

void	rb(t_stack *b) // ajouter un compteur
{
	rotate(b);
	ft_printf("rb\n");
}

void	rr(t_stack *a, t_stack *b) // ajouter un compteur
{
	rotate(a);
	rotate(b);
	ft_printf("rr\n");
}
