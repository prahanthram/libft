/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:53:28 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:53:29 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*finalstr;
	size_t	slen;

	if (!s)
	{
		return (NULL);
	}
	slen = ft_strlen(s);
	if (start >= slen)
	{
		return (ft_strdup(""));
	}
	if (len > slen - start)
	{
		len = slen - start;
	}
	finalstr = malloc(sizeof(char) * (len + 1));
	if (!finalstr)
	{
		return (NULL);
	}
	ft_strlcpy(finalstr, s + start, len + 1);
	return (finalstr);
}
