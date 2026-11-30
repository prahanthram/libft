/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psubbiah <psubbiah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:53:28 by psubbiah          #+#    #+#             */
/*   Updated: 2026/12/03 14:53:29 by psubbiah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char **ft_split(char const *s, char c)
{
    char **a;
    size_t last;
    size_t count;

    a = NULL;
    last = 0;
    count = 0;

    {
        i = ft_strnstr(s, c);
        if(i == NULL)
        {
            //if i is NULL, then c is not part of remaining s
            a = realloc(count + 1 * sizeof(char *));
            if (!a)
            {
                return (NULL);
            }
            a[count] = &s;
            return (a);
        }
        else
        {
            //we know i was found now so we need to copy the string from last to (i -1)
            //we put the reference of the strcopy 'a' (reallocate first)
            //we have to swap last: that means that last is now i. 
            //we have to continue with remaining substring
            a = realloc(count + 1 * sizeof(char *));
            
        }
    }
    
}