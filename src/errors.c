#include "lib.h"

void	ft_log_err(int type)
{
	if (type == 1)
		ft_putstr("Not enough arguments! Exiting program.\n");
	else if (type == 2)
	{
		ft_putstr("File type not found!\n");
		ft_putstr("Please create a .ry file\n");
		ft_putstr("Exiting program.\n");
	}
	else if (type == 3)
	{
		ft_putstr("File error! Not able to open file.\n");
		ft_putstr("Exiting program.\n");
	}
	else if (type == 4)
	{
		ft_putstr("File error! Not able to read file.\n");
		ft_putstr("Exiting program.\n");
	}
	else if (type == 5)
	{
		ft_putstr("Malloc failed!\n");
		ft_putstr("Exiting program.\n");
	}
}
