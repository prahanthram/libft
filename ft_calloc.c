/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:12:34 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/06 14:52:06 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*a;
	size_t	lenth;

	i = 0;
	if (size != 0 && nmemb > ((size_t)-1) / size)
	{
		return (NULL);
	}
	lenth = nmemb * size;
	a = malloc(lenth);
	if (a == NULL)
	{
		return (NULL);
	}
	while (i < lenth)
	{
		a[i] = 0;
		i++;
	}
	return (a);
}
