/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:05:57 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/20 17:18:49 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static size_t	find_start_trim(char const *s1, char const *set)
{
	size_t	start_trim;

	start_trim = 0;
	while (s1[start_trim] && is_set(s1[start_trim], set))
		start_trim++;
	return (start_trim);
}

static size_t	find_end_trim(char const *s1, char const *set)
{
	size_t	end_trim;

	end_trim = ft_strlen(s1);
	while (end_trim > 0 && is_set(s1[end_trim - 1], set))
		end_trim--;
	return (end_trim);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	size_t	start_trim;
	size_t	end_trim;
	size_t	to_malloc;
	int		i;

	i = 0;
	start_trim = find_start_trim(s1, set);
	end_trim = find_end_trim(s1, set);
	if (start_trim > end_trim)
		end_trim = start_trim;
	to_malloc = end_trim - start_trim;
	trimmed = malloc(sizeof(char) * (to_malloc + 1));
	if (!trimmed)
		return (NULL);
	while (start_trim < end_trim)
	{
		trimmed[i] = s1[start_trim];
		i++;
		start_trim++;
	}
	trimmed[i] = '\0';
	return (trimmed);
}
