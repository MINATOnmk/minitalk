/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex_addr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 16:00:45 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/23 08:07:37 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_hex(unsigned long n, char *base)
{
	int	cont;

	cont = 0;
	if (n > 15)
	{
		cont = cont + ft_put_hex(n / 16, base);
		cont = cont + ft_putchar(base[n % 16]);
	}
	else
	{
		cont = cont + ft_putchar(base[n % 16]);
	}
	return (cont);
}
