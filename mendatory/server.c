/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 18:51:55 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/12 00:56:48 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"
#include <libc.h>

void	ft_putnbr(int n)
{
	if (n == -2147483648)
		write(1, "-2147483648", 11);
	else if (n < 0)
	{
		write(1, "-", 1);
		ft_putnbr(-n);
	}
	else if (n > 9)
	{
		ft_putnbr(n / 10);
		write(1, &"0123456789"[n % 10], 1);
	}
	else
		write(1, &"0123456789"[n], 1);
}

void	recive_sig(int sig, siginfo_t *info, void *cc)
{
	static int	i;
	static char	c;
	static int	pid;

	(void)cc;
	if (pid != 0 && pid != info->si_pid)
	{
		i = 0;
		c = 0;
	}
	pid = info->si_pid;
	if (sig == SIGUSR1 || sig == SIGUSR2)
	{
		c = c * 2 + (sig == SIGUSR1);
		i++;
	}
	if (i == 8 && c != 0)
	{
		write(1, &c, 1);
		c = 0;
		i = 0;
	}
}

int	main(void)
{
	struct sigaction	s;
	int					pid;

	s.sa_sigaction = recive_sig;
	s.sa_flags = 0;
	pid = getpid();
	ft_putnbr(pid);
	write(1, "\n", 1);
	if (sigaction(SIGUSR1, &s, NULL) == -1)
		exit(1);
	if (sigaction(SIGUSR2, &s, NULL) == -1)
		exit(1);
	while (1)
		pause();
}
