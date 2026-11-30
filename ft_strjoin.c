#include "libft.h"
#include <stdlib.h>

char *ft_strjoin(char const *s1, char const *s2)
{
    size_t  i;
    size_t  j;
    char* newstr;

    i = 0;
    if (ft_strlen(s1) && ft_strlen(s2))
    {
        newstr = malloc(sizeof(char) * ft_strlen(s1) + ft_strlen(s2) + 1);
        while (i < (ft_strlen(s1)))
        {
            newstr[i] = s1[i];
            i++;
        }
        j = 0;
        while (j < (ft_strlen(s2)))
        {
            newstr[i] = s2[j];
            i++;
            j++;
        }
        newstr[i] = '\0';
        return (newstr);
    }
    return (NULL);
}