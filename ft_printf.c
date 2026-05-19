/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 13:24:53 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/12 11:04:37 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	ft_check_format(char str, va_list content)
{
	if (str == 'd' || str == 'i')
		return (ft_putnbr(va_arg(content, int), 0));
	else if (str == 'c')
		return (ft_putchar(va_arg(content, int)));
	else if (str == 's')
		return (ft_putstr(va_arg(content, char *)));
	else if (str == 'p')
		return (ft_putpointer(va_arg(content, uint64_t)));
	else if (str == 'u')
		return (ft_putunsigned(va_arg(content, unsigned int), 0));
	else if (str == 'x')
		return (ft_puthexlow(va_arg(content, unsigned int)));
	else if (str == 'X')
		return (ft_puthexcap(va_arg(content, unsigned int)));
	else if (str == '%')
		return (ft_putchar('%'));
	else
		return (-1);
}

int	ft_len(const char *str, va_list content)
{
	int	i;
	int	j;
	int	len;

	len = 0;
	i = -1;
	j = 0;
	while (str[++i] != '\0')
	{
		if (str[i] == '%')
		{
			len = len + ft_check_format(str[i + 1], content);
			i++;
		}
		else if (str[i] && str[i] != '\0')
		{
			ft_putchar (str[i]);
			j++;
		}
	}
	return (len + j);
}

int	ft_printf(const char *str, ...)
{
	va_list	content;
	int		len;

	len = 0;
	if (!str)
		return (-1);
	va_start(content, str);
	len = ft_len(str, content);
	va_end(content);
	return (len);
}
/*
int	main(void)
{
	int		i;
	//int		j;//
	int		d;

	d = 16;
	i = ft_printf("%p\n", LONG_MIN);
	//j = printf("%p\n", d);//
	ft_printf("%d\n", i);
	//printf("%d\n", j);//
}*/
