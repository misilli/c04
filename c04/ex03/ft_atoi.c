#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	c;

	if (nb == -2147483648)
		write(1, "-2147483648", 11);
	else if (nb < 0)
	{
		write(1, "-", 1);
		ft_putnbr(-nb);
	}
	else if (nb >= 10)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else
	{
		c = nb + '0';
		write(1, &c, 1);
	}
}

int ft_atoi(char *str)
{
	int negative ;
	int value ;
	int i;

	i = 0;
	negative = 0;
	value = 0;
	while (str[i] != '\0' )
	{
		if	(str[i] =='-' )
		{
			value--;
		}
		if (str[i] =='+')
		{
			value++;
		}
		if (str[i] >= '0' && str[i] <= '9')
		{
			value = value * 10 + (str[i] - '0');
		}
		else
		{
			ft_putnbr(value);
		}
		
		i++;
	}
	
}