/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:16:57 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/24 14:59:30 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*newptr;

	newptr = (char *)s;
	i = 0;
	while (i < n)
	{
		newptr[i] = (char) c;
		i++;
	}
	return (s);
}
