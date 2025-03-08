/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 09:09:47 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/08 17:01:34 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libc.h>
#include <signal.h>

// int main()
// {
// 	int i = getpid();
// 	kill (get_pid(), )	
// 	printf("%d", i);
// }
#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void signal_handler(int signum)
{
    printf("Received signal %d\n", signum);
}

int main() {
    // signal(SIGINT, SIG_IGN);  // Handle SIGINT (Ctrl + C)//
    
    while (1) {
        printf("Running... Press Ctrl+C to test\n");
        sleep(1);
    }

    return 0;
}