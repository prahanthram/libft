/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:33:22 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/26 19:07:35 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t		j;
	const char	*a1;
	const char	*a2;

	j = 0;
	a1 = (const char *)s1;
	a2 = (const char *)s2;
	while (a1[j] != '\0' && a2[j] != '\0' && j < n)
	{
		if (a1[j] < a2[j])
		{
			return (a1[j] - a2[j]);
		}
		else if (a1[j] > a2[j])
		{
			return (a1[j] - a2[j]);
		}
		else
		{
			return (0);
		}
		j++;
	}
	return (0);
}
