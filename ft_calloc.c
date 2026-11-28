/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:12:34 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/26 20:20:32 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*a;

	i = 0;
	a = malloc(nmemb * size);
	if (a == NULL)
		return (NULL);
	while (i < nmemb * size)
	{
		a[i] = 0;
		i++;
	}
	return (a);
}
