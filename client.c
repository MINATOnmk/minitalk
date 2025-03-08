/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:47:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/08 18:13:40 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void send_bits(pid_t pid,int c)
{
	static int j;
	int i = 7;
	while (i >= 0)
	{
		if ((c >> i) & 0b00000001)
		{
			printf("1");
			kill(pid ,SIGUSR1); ///  1 is like  1
		}
		else
		{
			printf("0");
			kill(pid ,SIGUSR2); //  2 is   0
		}
		usleep(5);
		// write(1,"-->\n",4);
		i--;
	}
		printf("\n");
	j++;
}
int ft_atoi(char *str)
{
	size_t	check;
	int	i;
	int f;

	check = 0;
	i = 0;
	f = 0;
	if (str[0] == '+')
		i++;
	while (str[i] >= '0' && '9' >= str[i] )
	{
		f = 1;
		check = check * 10 + str[i] - 48;
		if (check > 2147483647UL)
			return (-1);
		i++;
	}
	if (str[i] || !f)
			return (-1);
	else
		return((int)check);

}

void per(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int main(int ac, char **av)
{
	int	pid;

	if (ac != 3)
		return (1);
	pid = ft_atoi(av[1]);
	if (pid == -1)
		per();
		int len = strlen(av[2]);
		int i= 0;
		while (i < len )
		{
			send_bits(pid ,av[2][i]);
			i++;
		}
}
