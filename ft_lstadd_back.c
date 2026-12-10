/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:59:07 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/10 18:22:50 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*newtwo;

	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	newtwo = ft_lstlast(*lst);
	newtwo->next = new;
	new->next = NULL;
}
