/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:47:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/12 00:59:53 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

int	g_pid;

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	send_bits(unsigned char c)
{
	static int	j;
	int			i;

	i = 128;
	while (i >= 1)
	{
		if (c / i)
		{
			c = c - i;
			if (kill(g_pid, SIGUSR1) == -1)
				exit(1);
		}
		else
		{
			if (kill(g_pid, SIGUSR2) == -1)
				exit(1);
		}
		usleep(400);
		i = i / 2;
	}
	j++;
}

int	ft_atoi(char *str)
{
	size_t	check;
	int		i;
	int		f;

	check = 0;
	i = 0;
	f = 0;
	if (str[0] == '+')
		i++;
	while (str[i] >= '0' && '9' >= str[i])
	{
		f = 1;
		check = check * 10 + str[i] - 48;
		if (check > 2147483647UL)
			return (-1);
		i++;
	}
	if (str[i] || !f)
		return (-1);
	return ((int)check);
}

void	send_message(int sig, siginfo_t *info, void *c)
{
	(void)c;
	if (sig == SIGUSR1 && g_pid == info->si_pid)
	{
		write(1, "message sended\n", 16);
		exit(1);
	}
}

int	main(int ac, char **av)
{
	struct sigaction	s;
	int					i;
	int					len;

	s.sa_sigaction = send_message;
	s.sa_flags = 0;
	if (ac != 3 || (ac == 3 && av[2][0] == 0))
		return (1);
	g_pid = ft_atoi(av[1]);
	if (g_pid == -1)
		exit(1);
	if (sigaction(SIGUSR1, &s, NULL) == -1)
		exit(1);
	i = 0;
	len = ft_strlen(av[2]);
	while (i <= len)
	{
		send_bits((unsigned char)av[2][i]);
		i++;
	}
	while (1)
		pause();
}
