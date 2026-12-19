#include "respawn.h"

int	main(int argc, char **argv)
{
	pid_t	childid;
	pid_t	waitisid;
	int	status;

	if (argc == 1)
	{
		dprintf(2, "usage: ./respawn <command> [args...]\n");
		return (1);
	}
	(void)argv;
	childid = fork();
	if (childid < 0)
		return (1);
	if (childid != 0)
	{
		waitisid = waitpid(childid, &status, 0);
		if (waitisid == -1)
			return (1);
	}
	if (childid == 0)
	{
		printf("child started\n");
		printf("%d\n", getpid());
		sleep (30);
		printf("child finished \n");
		return (42);
	}
	if (childid != 0)
		printf("parent finished\n");
	if (WIFSIGNALED(status))
		printf("child killed by signal %d\n", WTERMSIG(status));
	else if (WIFEXITED(status))
		printf("child exited with code  %d\n", WEXITSTATUS(status));

}
