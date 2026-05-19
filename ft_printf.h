/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprunet <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/07 09:25:25 by gprunet           #+#    #+#             */
/*   Updated: 2023/12/19 14:04:48 by gprunet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdlib.h>
# include <stdint.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>
# include <stdarg.h>

int		ft_putnbr(int nbr, int key);
int		ft_putchar(int c);
int		ft_putstr(char *str);
int		ft_ptrlen(uint64_t nbr);
void	ft_getptr(uint64_t nbr, char *base);
int		ft_putpointer(uint64_t ptr);
int		ft_putunsigned(unsigned int nbr, int key);
void	ft_write_check(long nbr, int n, char *base);
int		ft_hex_len(unsigned int nbr);
int		ft_puthexlow(unsigned int nbr);
int		ft_puthexcap(unsigned int nbr);
int		ft_check_format(const char str, va_list content);
int		ft_len(const char *str, va_list content);
int		ft_printf(const char *str, ...);

#endif
