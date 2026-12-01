/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:31:00 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/01 14:59:19 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int	ft_printchar(int c);
int	ft_printstr(char *str);
int ft_printnbr_base(long long nbr, char *base);
int ft_printnbr_unsigned(unsigned int n);
int	ft_printaddress(void *ptr);
int	ft_printf(const char *format, ...);

#endif
