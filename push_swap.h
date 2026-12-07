/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:14:00 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 20:37:04 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft.h"
# include "ft_printf.h"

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

typedef struct s_bench
{
	int		count[11];
	int		total_ops;
	double	disorder;
	t_opts2	strategy;
	t_opts2	used_strategy;
	t_stack	order;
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

// options
typedef struct s_opts
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
	int	bench;
}				t_opts;

// bool
typedef enum e_bool
{
	FALSE,
	TRUE
}				t_bool;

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
void	insertion_sort(t_stack *a, t_stack *b, t_bench *bench);
void	chunk_based_sort(t_stack *a, t_stack *b, t_bench *bench);
void	radix_sort(t_stack *a, t_stack *b, t_bench *bench);
void	adaptive(t_stack *a, t_stack *b, t_bench *bench);

int		is_input_valid(int argc, char *argv[]);
t_stack	*create_stack(int argc, char *argv[]);
t_node	*ft_new_node(int index, int value);
void	ft_stack_addback(t_stack *stack, t_node *node);
void	ft_stack_clear(t_stack *stack);
void	ft_init_bench(t_bench *bench);
// int		ft_bench_add_back(t_bench *bench, t_ope ope);
int		parse_int(const char *s, int *out);
int		parse_flag(char *arg, t_opts *o);
int		parse_args(int argc, char **argv, t_stack *a, t_opts *o);
int		append_new(t_stack *stack, char *arg);
void	free_split(char **split);
int		has_duplicate(t_stack *stack);
t_bool	is_stack_sorted(t_stack *a);
double	get_disorder(t_stack *s);
void	ft_print_bench(t_bench *bench);
void	ft_print_strat(t_bench *bench);

#endif
