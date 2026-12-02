/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:49:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/02 19:44:21 by lediogo          ###   ########.fr       */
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
