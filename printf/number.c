/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 15:07:46 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/23 16:00:13 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int	cont;

	cont = 0;
	if (n == -2147483648)
		return (write(1, "-2147483648", 11));
	else if (n < 0)
	{
		cont = cont + ft_putchar('-');
		cont = cont + ft_putnbr(-n);
	}
	else if (n > 9)
	{
		cont = cont + ft_putnbr(n / 10);
		cont = cont + ft_putchar(n % 10 + 48);
	}
	else
	{
		cont = cont + ft_putchar(n % 10 + 48);
	}
	return (cont);
}

int	ft_put_unsiged_nbr(unsigned int n)
{
	int	cont;

	cont = 0;
	if (n > 9)
	{
		cont = cont + ft_put_unsiged_nbr(n / 10);
		cont = cont + ft_putchar(n % 10 + 48);
	}
	else
	{
		cont = cont + ft_putchar(n % 10 + 48);
	}
	return (cont);
}
