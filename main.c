#include <stdio.h>

int	main(int argc, char **argv)
{
	printf("%d\n", argc);
	int i = 0;
	while (i < argc)
	{
		printf("%s\n", argv[i]);
		i++;
	}
	return (0);
}
