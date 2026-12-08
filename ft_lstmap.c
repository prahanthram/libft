/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:16:07 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/08 21:15:47 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newitem;
	t_list	*returnlist;
	void  *newcontent;

	if (!lst | !f | !del)
	{
		return (NULL);
	}
	returnlist = NULL;
	while (lst)
	{
		newcontent = f(lst->content);
		newitem = ft_lstnew(newcontent);
		if (!newitem)
		{
			del(newcontent);
			ft_lstclear(&returnlist, del);
			return (NULL);
		}
		ft_lstadd_back(returnlist, newitem);
		lst = lst->next;
	}
	return (returnlist);
}
