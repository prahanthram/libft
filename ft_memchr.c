/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:23:12 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/26 18:52:58 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memchr(const void *s, int c, size_t n)
{
	int			i;
	int			j;
	const char	*a1;

	i = ft_strlen(s);
	j = 0;
	a1 = (const char *)s;
	while (j < n && j < i)
	{
		if (a1[i] == c)
		{
			return (a1 + i);
		}
		i++;
	}
	return (NULL);
}
