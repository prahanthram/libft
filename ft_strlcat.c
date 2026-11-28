/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:30:55 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/24 19:34:17 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	int	i;
	int	j;
	int	k;
	int	totalsize;

	i = 0;
	k = 0;
	totalsize = ft_strlen(dest) + ft_strlen(src);
	while (dest[i] != '\0' )
	{
		i++;
	}
	j = size - i - 1;
	while (j > 0)
	{
		dest[i] = src[k];
		k++;
		j--;
		i++;
	}
	dest[i] = '\0';
	return (totalsize);
}
