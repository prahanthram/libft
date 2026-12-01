#include "libft.h"
#include <stdlib.h>

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int	i;
	char *result;

	i = 0;
	result = malloc(sizeof(char)* ft_strlen(s));
	while (result[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	return (result);
}
