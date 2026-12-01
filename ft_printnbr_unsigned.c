/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr_unsigned.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:17:02 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/01 13:59:42 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

int ft_printnbr_unsigned(unsigned int n)
{
	char	c;
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_printnbr_unsigned(n / 10);
	c = (n % 10) + '0';
	count += ft_printchar(c);
	return (count);
}