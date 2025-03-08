/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 17:29:06 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/23 09:23:03 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	check_format(char c, va_list ap)
{
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (c == 'u')
		return (ft_put_unsiged_nbr(va_arg(ap, unsigned int)));
	else if (c == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (c == 'p')
		return (ft_putstr("0x") + ft_put_hex(va_arg(ap, unsigned long), LOWER));
	else if (c == 'x')
		return (ft_put_hex(va_arg(ap, unsigned int), LOWER));
	else if (c == 'X')
		return (ft_put_hex(va_arg(ap, unsigned int), UPEER));
	else
		return (ft_putchar(c));
}

int	ft_printf(const char	*format, ...)
{
	int		i;
	int		c;	
	va_list	ap;

	va_start(ap, format);
	i = 0;
	c = 0;
	if (write(1, "0x01", 0) == -1)
		return (-1);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			c = c + check_format(format[i], ap);
		}
		else
			c = c + ft_putchar(format[i]);
		i++;
	}
	return (c);
}
