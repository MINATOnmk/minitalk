/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:47:30 by mboulagh          #+#    #+#             */
/*   Updated: 2025/03/12 00:54:33 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_BONUS_H

# define MINITALK_BONUS_H

# include <signal.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_norm
{
	unsigned int	str;
	unsigned char	*ptr;
	int				i;
	int				flag;
	unsigned char	c;
	int				pid;
	int				count;
}	t_norm;

#endif
