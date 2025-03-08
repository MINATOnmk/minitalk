/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 18:51:55 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/08 18:13:51 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"
# include <libc.h>

void	recive_sig(int sig)
{
	static int test;
	// printf("\ntest  is [%d] \n" , test);
	// test++;
	
	static int i;
	static char c;
	
	if (sig == SIGUSR1)
	{
		c = c * 2 + 1;
		i++;
	} 
	else if (sig == SIGUSR2) // 0
	{
		c = c * 2;
		i++;
	}
	if (i == 8)
	{
		write(1,&c,1);
		c = 0;
		i = 0;
	}
}

int main()
{
	int pid = getpid();
	printf("PID of server is : %d \n", pid);
	
	signal(SIGUSR1,recive_sig);
	signal(SIGUSR2,recive_sig);
	while (1)
		pause();
				
}