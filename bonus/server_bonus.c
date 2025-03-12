/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 18:51:55 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/12 00:56:38 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

t_norm	g_v;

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

int	byte(unsigned char c)
{
	int	count;
	int	i;

	count = 0;
	i = 128;
	while (c / i)
	{
		c = c - i;
		i = i / 2;
		count++;
	}
	if (count == 0 || count == 1)
		return (1);
	return (count);
}

void	help(int pid, int flag)
{
	if (flag == 0)
	{
		if (g_v.pid != 0 && g_v.pid != pid)
		{
			g_v.i = 0;
			g_v.c = 0;
			g_v.str = 0;
			g_v.flag = 0;
		}
		g_v.pid = pid;
	}
	else
	{
		g_v.i = 0;
		g_v.flag = 0;
		g_v.c = 0;
		g_v.count = 0;
	}
}

void	recive_sig(int sig, siginfo_t *info, void *c)
{
	(void)c;
	g_v.ptr = (unsigned char *)(&g_v.str);
	help(info->si_pid, 0);
	if (sig == SIGUSR1 || sig == SIGUSR2)
	{
		g_v.c = g_v.c * 2 + (sig == SIGUSR1);
		g_v.i++;
	}
	if (g_v.c == 0 && g_v.i == 8)
		kill(g_v.pid, SIGUSR1);
	if (g_v.i == 8 || g_v.i == 16 || g_v.i == 24 || g_v.i == 32)
		g_v.ptr[(g_v.i / 8) - 1] = g_v.c;
	if (g_v.i == 8 && !g_v.flag)
	{
		g_v.count = byte(g_v.c);
		g_v.c = 0;
		g_v.flag = 1;
	}
	if (g_v.i == 8 * g_v.count)
	{
		help(info->si_pid, 1);
		write(1, &g_v.str, 4);
		g_v.str = 0;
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
