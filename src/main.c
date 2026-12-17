#include "respawn.h"

int	main(int argc, char **argv)
{
	int	i;
	int	id;

	if (argc == 1)
	{
		dprintf(2, "usage: ./respawn <command> [args...]\n");
		return (1);
	}
	i = 1;
	printf("A\n");
	id = fork();
	printf("B\n");
	while (i < argc)
		printf("%s\n", argv[i++]);
	printf("%d    %d\n", getpid(), id);
	sleep(5);
	printf("C\n");
}
