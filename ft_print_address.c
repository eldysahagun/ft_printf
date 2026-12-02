/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printa_ddress.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:37:36 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/02 12:06:47 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_address(void *ptr)
{
	long long	addr;
	int				count;

	count = 0;	
	addr = (long long)ptr;
	if(!addr)
		return (ft_printstr("(nil)"));
	count += ft_printstr("0x");
	count += ft_print_base(addr, "0123456789abcdef",16);
	return (count);
}
