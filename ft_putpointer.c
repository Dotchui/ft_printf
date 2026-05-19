/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/07 17:25:09 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/12 11:06:48 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_ptrlen(uint64_t nbr)
{
	int	len;

	len = 0;
	while (nbr != 0)
	{
		len++;
		nbr = nbr / 16;
	}
	return (len);
}

void	ft_getptr(uint64_t nbr, char *base)
{
	if (nbr >= 16)
		ft_getptr(nbr / 16, base);
	write(1, &(base[nbr % 16]), 1);
}

int	ft_putpointer(uint64_t ptr)
{
	int		len;
	char	*base;

	base = "0123456789abcdef";
	len = 2;
	if (!ptr)
		return (ft_putstr("(nil)"));
	write(1, "0x", 2);
	if (ptr == 0)
	{
		write(1, "0", 1);
		len++;
	}
	else
	{
		len = len + ft_ptrlen(ptr);
		ft_getptr(ptr, base);
	}
	return (len);
}
