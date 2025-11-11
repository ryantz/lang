#include "lib.h"

int	main(int argc, char **argv)
{
	// use argv as wildcard
	char	*file;

	if (argc != 2)
	{
		ft_log_err(1);
		return (1);
	}

	file = argv[1];
	ft_open_read(file);
	return(0);
}
