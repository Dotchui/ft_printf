/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/12 14:57:30 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/12 15:00:31 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_write_check(long nbr, int n, char *base)
{
	if (nbr >= 16)
		ft_write_check(nbr / 16, n, base);
	if ((n > 9) || (n < -9))
		write(1, &(base[nbr % 16]), 1);
	else if ((base[nbr % 16] != 0 && n != 0))
		write(1, &(base[nbr % 16]), 1);
}
