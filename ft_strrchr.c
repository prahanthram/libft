/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:11:38 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/26 18:48:26 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	l;

	l = ft_strlen(s);
	while (l > 0)
	{
		if (s[l - 1] == c)
		{
			return ((char *)(s + (l - 1)));
		}
		l--;
	}
	return (NULL);
}
