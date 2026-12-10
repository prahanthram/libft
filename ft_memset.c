/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:16:57 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/10 22:38:02 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*newptr;

	newptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		newptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
