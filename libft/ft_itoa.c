/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 19:28:22 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/17 19:28:22 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long long i)
{
	int	n;

	n = 1;
	if (i < 0)
	{
		n++;
		i = -i;
	}
	if (i == 0)
		return (n + 1);
	while (i > 0)
	{
		i /= 10;
		n++;
	}
	return (n);
}

char	*ft_itoa(int n)
{
	char		*res;
	long long	nb;
	int			size;

	nb = n;
	size = count_digits(nb);
	res = malloc(sizeof(char) * size);
	if (!res)
		return (NULL);
	if (nb == 0)
		res[0] = '0';
	if (n < 0)
	{
		res[0] = '-';
		nb = -nb;
	}
	size--;
	res[size] = '\0';
	while (nb)
	{
		size--;
		res[size] = nb % 10 + '0';
		nb /= 10;
	}
	return (res);
}
