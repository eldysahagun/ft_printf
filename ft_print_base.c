/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:49:39 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/02 12:04:25 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*Universal unsigned converter (handles %u, %x, %X, %p, and positive %d/%i)*/
int ft_print_base(unsigned long long n, char *base, unsigned int base_len)
{
	int len;
	len = 0;
	if (n >= base_len)
		len += ft_print_base(n / base_len, base, base_len);
	len += write(1, &base[n % base_len], 1);
	return (len);
}