#include "lib.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *s)
{
	int	i;
	
	i = 0;
	while (s[i])
	{
		ft_putchar(s[i]);
		i++;
	}
}

void	ft_putnb(int nb)
{
	long	lnb;
	char	cnb;

	lnb = nb;
	if (lnb < 0)
	{
		ft_putchar('-');
		lnb *= -1;
	}
	if (lnb >= 0 && lnb <= 9)
	{
		cnb = lnb + '0';
		ft_putchar(cnb);
	}
	else
	{
		ft_putnb(lnb / 10);
		ft_putnb(lnb % 10);
	}
}

int	ft_strlen(char *s)
{
	int	len;
	
	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	**ft_str_split(char *buffer)
{
}
