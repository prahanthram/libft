/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:20:01 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/24 19:34:32 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] != '\0' && i < n && s2[i] != '\0')
	{
		if (s1[i] < s2[i])
		{
			return (s1 - s2);
		}
		if (s1[i] > s2[i])
		{
			return (s1 - s2);
		}
		else
		{
			return (0);
		}
		i++;
	}
	return (0);
}
