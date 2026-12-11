/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:44:24 by tpourcel          #+#    #+#             */
/*   Updated: 2026/12/11 15:47:33 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*ft_new_node(int index, int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->index = index;
	new->value = value;
	new->next = NULL;
	new->prev = NULL;
	return (new);
}

void	ft_stack_addback(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->next = NULL;
	node->prev = NULL;
	if (!stack->bottom)
	{
		stack->top = node;
		stack->bottom = node;
	}
	else
	{
		node->prev = stack->bottom;
		stack->bottom->next = node;
		stack->bottom = node;
	}
	stack->size++;
}

void	ft_stack_clear(t_stack *stack)
{
	t_node	*current;
	t_node	*next;

	if (!stack)
		return ;
	current = stack->top;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

void	free_nodes(t_stack *stack)
{
	t_node	*temp;
	t_node	*prev;

	temp = stack->bottom;
	while (temp->prev)
	{
		prev = temp->prev;
		free(temp);
		temp = prev;
	}
	free(temp);
	free(stack);
	//ft_bzero(stack, sizeof(*stack));
}
