int	separate_params_and_args(int argc, char **argv, char **params, char **args)
{
	int	i;
	int	i_params;
	int	i_args;

	i = 0;
	i_params = 0;
	i_args = 0;
	while (i < argc)
	{
		if (argv[i][0] == '-')
		{
			params[i_params] = argv[i];
			i_params++;
		}
		else
		{
			args[i_args] = argv[i];
			i_args++;
		}
		i++;
	}
	params[i_params] = 0;
	args[i_args] = 0;
	return (0);
}
