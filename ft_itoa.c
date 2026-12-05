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

static int	num_of_dig(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
	{
		count = 1;
	}
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	int		i;
	int		len;
	long	num;
	char	*s;

	num = n;
	len = num_of_dig(num);
	s = malloc(sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	i = len - 1;
	if (num < 0)
	{
		num *= -1;
		s[0] = '-';
	}
	if (num == 0)
		s[0] = '0';
	while (num != 0)
	{
		s[i--] = (num % 10) + '0';
		num /= 10;
	}
	s[len] = '\0';
	return (s);
}
