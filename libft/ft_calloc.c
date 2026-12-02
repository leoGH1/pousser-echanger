/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 23:22:04 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/04 23:22:04 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*allocated;
	size_t			max;
	size_t			i;

	max = (size_t) - 1;
	if (size != 0 && nmemb > max / size)
		return (NULL);
	allocated = malloc(nmemb * size);
	if (!allocated)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		allocated[i] = 0;
		i++;
	}
	return (allocated);
}
