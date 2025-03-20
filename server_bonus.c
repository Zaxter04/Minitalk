/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 13:19:21 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/20 11:21:21 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

void	last_stp(char *c, int *flag)
{
	*c = '\n';
	*flag = 1;
}

void	signal_handler(int signum, siginfo_t *act,
		__attribute__((unused)) void *tmp)
{
	static int		byte;
	static char		c;
	static pid_t	pid;
	int				flag;

	flag = 0;
	if (pid != act->si_pid)
	{
		byte = 7;
		c = 0;
		pid = act->si_pid;
	}
	if (signum == SIGUSR2)
		c |= 1 << byte;
	if (--byte == -1)
	{
		if (c == '\0')
			last_stp(&c, &flag);
		write(1, &c, 1);
		byte = 7;
		c = 0;
	}
	kill(pid, SIGUSR1);
	if (flag)
		kill(pid, SIGUSR2);
}

int	main(void)
{
	struct sigaction	act;
	int					n;

	act.sa_sigaction = signal_handler;
	act.sa_flags = SA_SIGINFO;
	n = sigemptyset(&act.sa_mask);
	if (n == -1)
		return (1);
	n = sigaction(SIGUSR2, &act, NULL);
	n = sigaction(SIGUSR1, &act, NULL);
	if (n == -1)
		return (1);
	ft_putstr("The server PID : ");
	ft_putnbr(getpid());
	write(1, "\n", 1);
	while (1)
		;
	return (0);
}
