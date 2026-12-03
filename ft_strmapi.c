/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:52:17 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:52:18 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int	i;
	char *result;

	i = 0;
	result = malloc(sizeof(char)* ft_strlen(s));
	if (!result)
	{
		return (NULL);
	}
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	if (result[0] == '\0')
	{
		return (NULL);
	}
	return (result);
}
