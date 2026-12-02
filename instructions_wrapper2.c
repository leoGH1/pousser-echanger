/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_wrapper2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:56:36 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/02 18:58:04 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	rra(t_stack *a)
{
	reverse_rotate(a);
	ft_printf("rra");
}

void	rrb(t_stack *b)
{
	reverse_rotate(b);
	ft_printf("rrb");
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	ft_printf("rrr\n");
}
