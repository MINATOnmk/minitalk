/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:47:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/12 00:44:48 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	send_bits(pid_t pid, unsigned char c)
{
	static int	j;
	int			i;

	i = 128;
	while (i >= 1)
	{
		if (c / i)
		{
			c = c - i;
			if (kill(pid, SIGUSR1) == -1)
				exit(1);
		}
		else
		{
			if (kill(pid, SIGUSR2) == -1)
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
	while (str[i] >= '0' && str[i] <= '9')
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

int	main(int ac, char **av)
{
	unsigned char	c;
	int				pid;
	int				len;
	int				i;

	if (ac != 3)
		return (1);
	pid = ft_atoi(av[1]);
	if (pid == -1)
		return (1);
	len = ft_strlen(av[2]);
	i = 0;
	while (i < len)
	{
		c = (unsigned char)av[2][i];
		send_bits(pid, c);
		i++;
	}
}
