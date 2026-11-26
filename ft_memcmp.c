/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:33:22 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/26 18:53:15 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	int			i;
	int			k;
	int			j;
	const char	*a1;
	const char	*a2;

	i = ft_strlen(s1);
	k = ft_strlen(s2);
	j = 0;
	a1 = (const char *)s1;
	a2 = (const char *)s2;
	while (j < i && j < k && j < n)
	{
		if (a1[j] < a2[j])
		{
			return (a1[j] - a2[j]);
		}
		else if (a1[j] > a2[j])
		{
			return (a1[j] - a2[j])
		}
		else
		{
			return (0);
		}
	}
}
