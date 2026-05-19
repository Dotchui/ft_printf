/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexlow.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/07 13:00:53 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/12 10:50:25 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexlow(unsigned int nbr)
{
	static int	len;
	static long	n;	
	char		*base;

	base = "0123456789abcdef";
	if (nbr == 0)
		return (write(1, "0", 1));
	len = 0;
	n = nbr;
	if (nbr < 0)
	{
		ft_putchar('-');
		len++;
	}
	ft_write_check(nbr, n, base);
	return (ft_hex_len(nbr));
}
