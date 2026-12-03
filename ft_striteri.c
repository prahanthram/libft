/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:51:48 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:52:08 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;
	char *result;
	char (*p)(unsigned int, char *);

	i = 0;
	p = (char *)f;
	while (s[i] != '\0')
	{
		p(i, s[i]);
		i++;
	}
}
