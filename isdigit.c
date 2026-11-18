#include <ctype.h>
#include <stdio.h>

int	ft_isdigit(int c)
{
	if (c >= 49 && c <= 57)
	{
		return (2048);
	}
	else
	{
		return (0);
	}
}

int	main(void)
{
	printf("the digit is a : %d", ft_isdigit('5'));
	printf("The digit is a digit: %d", isdigit('5'));
}
