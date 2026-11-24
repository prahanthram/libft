/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:47:57 by psubbiah          #+#    #+#             */
/*   Updated: 2026/11/24 20:02:31 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *strnstr(const char *big, const char *little, size_t len)
{
	int i;
	int j;
	int k;

	i = 0;
	j = 0;
	k = ft_strlen(little);

	while (big[i] != '\0' && i < len)
	{
		while (little[j] != '\0')
		{
			if (big[i + j] != little[j])
			{
				break;
			}
		}
		if (little[j] == '\0')
		{
			return (big + i);
		}
		i++;
	}
	return (NULL);
}
