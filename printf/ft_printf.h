/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:57:10 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/23 16:09:18 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# define UPEER "0123456789ABCDEF"
# define LOWER "0123456789abcdef"

# include <unistd.h>
# include <stdarg.h>

int	ft_putchar(int c);
int	ft_putstr(char *str);
int	ft_putnbr(int n);
int	ft_put_unsiged_nbr(unsigned int n);
int	ft_put_hex(unsigned long n, char *base);
int	ft_printf(const char	*format, ...);

#endif