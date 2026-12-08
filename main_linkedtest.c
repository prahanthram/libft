/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_linkedtest.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:21:46 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/08 21:30:55 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void print_list(t_list *lst)
{
	while (lst)
	{
		printf("%s -> ", (char *)lst -> content);
		lst = lst -> next;
	}
	printf("NULL\n");
}
int	main(void)
{
	t_list *list;

	list = NULL;
	ft_lstadd_back(&list, ft_lstnew(ft_strdup("b")));
	ft_lstadd_back(&list, ft_lstnew(ft_strdup("s")));
	ft_lstadd_back(&list, ft_lstnew(ft_strdup("d")));
	print_list(list);
}
