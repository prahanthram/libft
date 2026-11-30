#include "libft.h"
#include <stdlib.h>

char *ft_strtrim(char const *s1, char const *set)
{
    char *a1;
    size_t i;
    size_t setindex;

    i = 0;
    if (s1[i] != '\0' && set[0] != '\0'  && ft_strlen(set) < ft_strlen(s1))
    {
        setindex = ft_strnstr(s1, set, ft_strlen(set));
        if (setindex == 0)
        {
            a1 = ft_memcpy(a1, s1 + ft_strlen(set), ft_strlen(s1) - ft_strlen(set));
            return (a1);
        }
        else if (setindex == (ft_strlen(s1) - ft_strlen(set)))
        {
            a1 = ft_memcpy(a1, s1, ft_strlen(s1) - ft_strlen(set));
            return (a1);
        }
        else
        {
            a1 = ft_memcpy(a1, s1, setindex-1);
            a1 = ft_strjoin(a1, (s1 + setindex + ft_strlen(set)))
            return (a1);
        }
        
    }
    return (NULL);
}