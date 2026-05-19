/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/07 13:28:21 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/07 18:50:15 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int nbr, int key)
{
	long			nbr2;
	static int		len;

	nbr2 = nbr;
	if (key < 1)
		len = 0;
	if (nbr2 > 9)
		ft_putunsigned((nbr2 / 10), 1);
	ft_putchar((nbr2 % 10) + 48);
	len++;
	return (len);
}
