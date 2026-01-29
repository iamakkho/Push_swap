/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 08:43:24 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 10:59:10 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	count_words(char const *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && is_space(*str))
			str++;
		if (*str && !is_space(*str))
			count++;
		while (*str && !is_space(*str))
			str++;
	}
	return (count);
}

static int	word_len(const char *s)
{
	int	i;

	i = 0;
	while (s[i] && !is_space(s[i]))
		i++;
	return (i);
}

static int	copy_word(char *dst, const char *src)
{
	size_t	i;

	i = 0;
	while (src[i] && !is_space(src[i]))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (i);
}

char	**ft_split(const char *s)
{
	char	**tab;
	size_t	i;
	int		len;

	tab = malloc(sizeof(char *) * (count_words(s) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && is_space(*s))
			s++;
		if (!*s)
			break ;
		tab[i] = malloc(word_len(s) + 1);
		if (!tab[i])
			return (free_split(tab), NULL);
		len = copy_word(tab[i], s);
		s += len;
		i++;
	}
	tab[i] = NULL;
	return (tab);
}
