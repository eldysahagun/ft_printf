/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printaddress.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:37:36 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/01 15:02:27 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printaddress(void *ptr)
{
	long long	addr;
	int				count;

	count = 0;	
	addr = (long long)ptr;
	if(!addr)
		return (ft_printstr("(nil)"));
	count += ft_printstr("0x");
	count += ft_printnbr_base(addr, "0123456789abcdef");
	return (count);
}
