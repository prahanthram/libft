#include "libft.h"
#include <stdlib.h>

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    char *finalstr;
    size_t i;

    i = 0;
    finalstr = (char *)malloc(sizeof (char) * len + 1);

    if(!(start > ft_strlen(s)) && (s[start] != '\0') 
        && (s[i] != '\0') && (s[start + len] != '\0'))
    {
        while (s[start] && start < ft_strlen(s))
        {
            finalstr[i] = s[start + i];
            i++;
        }
        finalstr[i] = '\0';
        return (finalstr);
    }
    return (NULL);
}

