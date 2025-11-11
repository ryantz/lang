#include "lib.h"

int	ft_open_read(char *file)
{
	int	fd;
	int	bytes_read;
	char	*buffer;

	fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		ft_log_err(3);
		return (1);
	}
	buffer = malloc(sizeof(char) * 1024);
	if (!buffer)
	{
		ft_log_err(5);
		close(fd);
		return (1);
	}
	bytes_read = read(fd, buffer, sizeof(buffer) - 1);
	if (bytes_read < 0)
	{
		ft_log_err(4);
		free(buffer);
		close(fd);
		return (1);
	}
	buffer[bytes_read] = '\0';
	//ft_putnb(bytes_read);
	//ft_putstr(buffer);
	free(buffer);
	close(fd);
	return (0);
}

/*
void	ft_process_file(char *buffer)
{
}
*/
