/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:32 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/01 17:18:04 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  "ft_printf.h"

int	ft_printf(const char *format, ...)
{
    va_list	ap;
	int	count;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format == 'c')
				count += ft_printchar(va_arg(ap, int));
			
			else if (*format == 's')
				count += ft_printstr(va_arg(ap, char *));
			else if (*format == 'd' || *format == 'i')
				count += ft_printnbr_base((long long)va_arg(ap, int), "0123456789");
			else if (*format == 'u')
				count += ft_printnbr_unsigned(va_arg(ap, unsigned int));
			else if (*format == 'x' || *format == 'X')
			{
				if (*format == 'x')
					count += ft_printnbr_base(va_arg(ap, unsigned int), "0123456789abcdef");
				else
					count += ft_printnbr_base(va_arg(ap, unsigned int), "0123456789ABCDEF");
			}
			else if (*format == 'p')
				count += ft_printaddress(va_arg(ap, void *));
			else if (*format == '%')
				count += ft_printchar('%');	
		}
		else
			count += ft_printchar(*format);
		format++;
	}
	va_end(ap);
	return (count);
}
