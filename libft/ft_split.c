/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:58:11 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/20 14:35:28 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_all(char **splitted, int i)
{
	while (i > 0)
	{
		i--;
		free(splitted[i]);
	}
	free(splitted);
}

static int	word_counter(char const *s, char sep)
{
	int	i;
	int	word_count;

	i = 0;
	word_count = 0;
	while (s[i])
	{
		if (s[i] != sep)
		{
			word_count++;
			while (s[i] != sep && s[i + 1])
				i++;
		}
		i++;
	}
	return (word_count);
}

static int	get_word_len(char const *s, int i, char sep)
{
	int	len;

	len = 0;
	while (s[i] && s[i] != sep)
	{
		len++;
		i++;
	}
	return (len);
}

static char	*get_word(char const *s, int *j, char sep)
{
	char	*word;
	int		word_len;
	int		start;

	while (s[*j] == sep)
		(*j)++;
	start = *j;
	word_len = get_word_len(s, *j, sep);
	word = malloc(sizeof(char) * (word_len + 1));
	if (!word)
		return (NULL);
	while (s[*j])
	{
		if (s[*j] == sep)
			break ;
		word[*j - start] = s[*j];
		(*j)++;
	}
	word[*j - start] = '\0';
	if (s[*j])
		(*j)++;
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**splitted;
	char	*word;
	int		word_count;
	int		i;
	int		j;

	i = 0;
	j = 0;
	word_count = word_counter(s, c);
	splitted = malloc(sizeof(char *) * (word_count + 1));
	if (!splitted)
		return (NULL);
	while (i < word_count)
	{
		word = get_word(s, &j, c);
		if (!word)
		{
			free_all(splitted, i);
			return (NULL);
		}
		splitted[i] = word;
		i++;
	}
	splitted[i] = NULL;
	return (splitted);
}
