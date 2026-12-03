/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:53:04 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:53:05 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

int numofDig(int n)
{
	int	count;
	while(n != 0)
	{
		n = n // 10;
		count += 1;
	}
	return (count);
}
char	*ft_itoa(int n)
{
	size_t	i;
	size_t	a;
	char *s;

	a = numofDig(n);
	s = malloc(sizeof(char)*(a + 1));
	i = a - 1;
	if(n < 0)
	{
		n *= -1;
		s[0] = '-';
	}
	while (n != 0 && i > 0)
	{
		s[i - 1] = (n % 10) + '0';
		i--;
		n /= 10;
	}
	s[a - 1] = '\0';
	return (s);
}
