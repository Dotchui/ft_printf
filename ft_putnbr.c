/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/07 12:47:23 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/07 23:21:47 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nbr, int key)
{
	long			nbr2;
	static int		len;

	nbr2 = nbr;
	if (nbr == INT_MIN)
	{
		write (1, "-2147483648", 11);
		return (11);
	}
	if (key < 1)
		len = 0;
	if (nbr2 < 0)
	{
		ft_putchar('-');
		nbr2 = nbr2 * -1;
		len++;
	}
	if (nbr2 > 9)
		ft_putnbr((nbr2 / 10), 1);
	ft_putchar((nbr2 % 10) + 48);
	len++;
	return (len);
}
