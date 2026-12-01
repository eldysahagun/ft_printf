/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr_base.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldsahag <eldsahag@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:25:05 by eldsahag          #+#    #+#             */
/*   Updated: 2026/12/01 17:12:31 by eldsahag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static int is_base_valid(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (base[i] == '\0' || base[i + 1] == '\0')
		return (0);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (i);
}

static int base_converter(long long lnbr, char *base, int lenbase)
{
	int	count;

	count = 0;	
	if (lnbr >= lenbase)
		count += base_converter(lnbr / lenbase, base, lenbase);
	count += ft_printchar(base[lnbr % lenbase]);
	return (count);
}

int ft_printnbr_base(long long nbr, char *base)
{
	int		lenbase;
	long long	lnbr;
	int count;

	count = 0;	
	lnbr = nbr;
	lenbase = is_base_valid(base);
	if (lenbase == 0)
		return (0);
	if (lnbr < 0)
	{
		count += ft_printchar('-');
		lnbr = -lnbr;
	}
	count += base_converter(lnbr, base, lenbase);
	return (count);
}
