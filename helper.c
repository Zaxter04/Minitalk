/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 15:42:15 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/16 15:03:23 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int n)
{
	long	x;

	x = n;
	if (x < 0)
	{
		ft_putchar('-');
		x = -x;
	}
	if (x > 9)
	{
		ft_putnbr(x / 10);
		ft_putnbr(x % 10);
	}
	else
		ft_putchar((x % 10) + '0');
}



static int	skipe_spaces(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ')
		i++;
	return (i);
}

long	ft_atoi(char *str)
{
	int		i;
	int		sig;
	long	res;

	sig = 1;
	res = 0;
	i = skipe_spaces(str);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sig = -1;
		i++;
	}
	while (str[i])
	{
		if ((str[i] >= '0' && str[i] <= '9'))
			res = (res * 10) + str[i] - 48;
		if ((res * sig) < -2147483648 || (res * sig) > 2147483647
			|| !(str[i] >= '0' && str[i] <= '9'))
			return (21474836489);
		i++;
	}
	return (res * sig);
}









