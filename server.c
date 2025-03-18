/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/07 15:18:31 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/18 12:45:54 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	signal_handler(int signum)
{
	static int	byte = 7;
	static char	c;

	if (signum == SIGUSR2)
	{
		c |= 1 << byte;
		byte--;
	}
	else
		byte--;
	if (byte == -1)
	{
		write(1,&c,1);
		byte = 7;
		c = 0;
	}
}

int main()
{
	signal(SIGUSR2,signal_handler);
	signal(SIGUSR1,signal_handler);
	ft_putnbr(getpid());
	write(1,"\n",1);
	while (1)
		;
	return 0;
}
