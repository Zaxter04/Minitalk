/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 15:25:11 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/18 12:40:18 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	send_byte(char c, pid_t pid)
{
	int	byte;
	int	bit;

	byte = 7;
	while (byte >= 0)
	{
		bit = c >> byte & 1;
		if (bit == 0)
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		byte--;
		usleep(400);
	}
}

int	main(int ac, char **av)
{
	int		i;
	pid_t	pid;

	if (ac == 3)
	{
		i = 0;
		pid = ft_atoi(av[1]);
		if (pid == -1)
		{
			return (1);
		}
		while (av[2][i])
		{
			send_byte(av[2][i], pid);
			i++;
		}
	}
	return (0);
}
