/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:53:28 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:53:29 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			count++;
		}
		i++;
	}
	return (count);
}

static void	free_all(char **a, int count)
{
	while (count > 0)
	{
		count--;
		free(a[count]);
	}
	free(a);
}

static int	fill(char **a, char const *s, char c)
{
	int	i;
	int	start;
	int	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] != '\0' && s[i] != c)
			i++;
		if (i > start)
		{
			a[count] = ft_substr(s, start, i - start);
			if (!a[count])
				return (free_all(a, count), 0);
			count++;
		}
	}
	a[count] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**a;

	if (!s)
	{
		return (NULL);
	}
	a = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!a)
	{
		return (NULL);
	}
	if (!fill(a, s, c))
	{
		return (NULL);
	}
	return (a);
}
