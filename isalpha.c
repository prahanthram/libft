#include <ctype.h>

int	ft_isalpha(int	c)
{
	if ((c >= 97 && c <= 122) || (c >= 65 && c <= 90))
	{
		return (1024);
	}
	else 
	{
		return (0);
	}
}

int	main(void)
{
	printf("The answer is: %d",ft_isalpha(67));
	printf("answer is: %d", isalpha(67));
}
