/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:14:00 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/11 15:56:17 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft.h"
# include "ft_printf.h"

// bool
typedef enum e_bool
{
	FALSE,
	TRUE
}				t_bool;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}				t_node;

typedef struct s_stack
{
	int			size;
	t_node		*top;
	t_node		*bottom;
}				t_stack;

typedef enum e_opts2
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}				t_opts2;

// options
typedef struct s_opts
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
	int	bench;
}				t_opts;

typedef struct s_bench
{
	int		count[11];
	int		total_ops;
	double	disorder;
	t_bool	is_used;
	t_opts2	strategy;
	t_opts2	used_strategy;
}				t_bench;

typedef enum e_ope
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}			t_ope;

// instructions
void	push(t_stack *src, t_stack *dst);
void	swap(t_stack *x);
void	rotate(t_stack *x);
void	reverse_rotate(t_stack *x);

// instructions wrapper
void	pa(t_stack *a, t_stack *b, t_bench *bench);
void	pb(t_stack *a, t_stack *b, t_bench *bench);
void	sa(t_stack *a, t_bench *bench);
void	sb(t_stack *b, t_bench *bench);
void	ss(t_stack *a, t_stack *b, t_bench *bench);
void	ra(t_stack *a, t_bench *bench);
void	rb(t_stack *b, t_bench *bench);
void	rr(t_stack *a, t_stack *b, t_bench *bench);
void	rra(t_stack *a, t_bench *bench);
void	rrb(t_stack *b, t_bench *bench);
void	rrr(t_stack *a, t_stack *b, t_bench *bench);

// sorting algorithms
void	selection_sort(t_stack *a, t_stack *b, t_bench *bench);
void	chunk_based_sort(t_stack *a, t_stack *b, t_bench *bench);
void	radix_sort(t_stack *a, t_stack *b, t_bench *bench);
void	adaptive(t_stack *a, t_stack *b, t_bench *bench);
double	get_disorder(t_stack *s);
int		ft_sqrt(int n);

// benchmark
void	ft_print_bench(t_bench *bench);
void	ft_print_strat(t_bench *bench);

// helpers
void	free_split(char **split);
int		has_duplicate(t_stack *stack);
t_bool	is_stack_sorted(t_stack *a);
int		append_new(t_stack *stack, char *arg);
void	init_all(t_stack *a, t_stack *b, t_opts *opts, t_bench *bench);
void	assign_index(t_stack *s);
void	push_to_top(t_stack *a, t_bench *bench);
int		get_min_position(t_stack *a);

// linked list
t_node	*ft_new_node(int index, int value);
void	ft_stack_addback(t_stack *stack, t_node *node);
void	ft_stack_clear(t_stack *stack);
void	free_nodes(t_stack *stack);

// parsing
int		parse_int(const char *s, int *out);
int		parse_flag(char *arg, t_opts *o);
int		parse_args(int argc, char **argv, t_stack *a, t_opts *o);

#endif
