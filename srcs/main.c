#include <stdlib.h>
#include <stdio.h>

int	separate_params_and_args(int argc, char **argv, char **params, char **args);

int	main(int argc, char **argv)
{
	char	**params;
	char	**args;

	params = malloc(sizeof(*params) * (argc + 1));
	args = malloc(sizeof(*args) * (argc + 1));
	if (!params || !args)
		return (1);
	separate_params_and_args(argc - 1, argv + 1, params, args);
	while (*params)
	{
		printf("%s, ", *params);
		params++;
	}
	printf("\n");
	while (*args)
	{
		printf("%s, ", *args);
		args++;
	}
	return (0);
}
