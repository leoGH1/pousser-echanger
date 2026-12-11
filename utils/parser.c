/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tpourcel <tpourcel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:06:15 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/11 16:29:23 by tpourcel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	parse_int(const char *s, int *out)
{
	long	n;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (!s[i])
		return (0);
	n = 0;
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		n = n * 10 + (s[i++] - '0');
		if (n * sign > INT_MAX || n * sign < INT_MIN)
			return (0);
	}
	*out = (int)(n * sign);
	return (1);
}

// options
int	parse_flag(char *arg, t_opts *o)
{
	if (!ft_strncmp(arg, "--simple", 9))
		o->simple = 1;
	else if (!ft_strncmp(arg, "--medium", 9))
		o->medium = 1;
	else if (!ft_strncmp(arg, "--complex", 10))
		o->complex = 1;
	else if (!ft_strncmp(arg, "--adaptive", 11))
		o->adaptive = 1;
	else if (!ft_strncmp(arg, "--bench", 8))
		o->bench = 1;
	else
		return (0);
	return (1);
}

int	parse_args(int argc, char **argv, t_stack *a, t_opts *o)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (!parse_flag(argv[i], o))
				return (0);
		}
		else if (!append_new(a, argv[i]))
		{
			ft_stack_clear(a);
			return (0);
		}
		i++;
	}
	if (o->simple + o->medium + o->complex + o->adaptive > 1)
		return (0);
	if (!o->simple && !o->medium && !o->complex)
		o->adaptive = 1;
	return (!has_duplicate(a));
}
