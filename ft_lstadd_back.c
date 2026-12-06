/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:59:07 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/06 15:56:05 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*newtwo;

	newtwo = *lst;
	while (!newtwo->next)
	{
		newtwo = newtwo->next;
	}
	newtwo->next = new;
	new->next = NULL;
}
