#include <unistd.h>
#include <ctype.h>
#include <stdio.h>

int	ft_isalnum(int c)
{
	if ( (c >= 48 && c <= 57) || (c >= 65 && c <= 90) || (c >= 97 && c <= 122))
	{
		return (8);
	}
	else
	{
		return (0);
	}
}

int	main(void)
{
	printf("the answer is: %d", isalnum('5'));
	printf("the answer is: %d", ft_isalnum('9'));
}
