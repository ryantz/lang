#ifndef LIB_H
#define LIB_H

#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

void	ft_putchar(char c);
void	ft_putnb(int nb);
void	ft_putstr(char *s);
int	ft_strlen(char *s);
void	ft_log_err(int type);
int	ft_open_read(char *file);

#endif
