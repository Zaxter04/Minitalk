/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 13:18:23 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/20 10:58:00 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

static int	g_flag;

void	send_byte(char c, pid_t pid)
{
	int	byte;
	int	bit;
	int	n;

	byte = 7;
	while (byte >= 0)
	{
		bit = c >> byte & 1;
		if (bit == 0)
			n = kill(pid, SIGUSR1);
		else
			n = kill(pid, SIGUSR2);
		if (n == -1)
			exit(1);
		byte--;
		while (g_flag == 0)
			;
		g_flag = 0;
	}
}

void	signal_handler(int signum)
{
	g_flag = 1;
	if (signum == SIGUSR2)
	{
		ft_putstr("it's ok\n");
		exit(0);
	}
}

int	main(int ac, char **av)
{
	int		i;
	pid_t	pid;

	if (ac != 3)
	{
		ft_putstr("Usage: ./client <PID> <STRING>\n");
		return (1);
	}
	g_flag = 0;
	signal(SIGUSR1, signal_handler);
	signal(SIGUSR2, signal_handler);
	i = 0;
	pid = ft_atoi(av[1]);
	if (pid == -1 || pid == 0)
		return (1);
	while (av[2][i])
	{
		send_byte(av[2][i], pid);
		i++;
	}
	send_byte('\0', pid);
	while (1)
		;
	return (0);
}
