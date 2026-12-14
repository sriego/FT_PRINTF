/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sriego-d <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 17:21:57 by sriego-d          #+#    #+#             */
/*   Updated: 2025/10/05 17:21:59 by sriego-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	len_int(long n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static char	*ft_itoa_neg(long n)
{
	long	len;
	char	*str;

	len = len_int(n) +1;
	str = (char *)malloc(len + 1);
	if (!str)
		return (NULL);
	str[0] = '-';
	str[len] = 0;
	len--;
	while (len > 0)
	{
		str[len] = (char)(n % 10 + '0');
		n = n / 10;
		len--;
	}
	return (str);
}

char	*ft_itoa(int nbr)
{
	long	n;
	long	len;
	char	*str;

	n = nbr;
	if (nbr < 0)
		return (ft_itoa_neg(-n));
	len = len_int(n);
	str = (char *)malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = 0;
	len--;
	while (len >= 0)
	{
		str[len] = (char)(n % 10 + '0');
		n = n / 10;
		len--;
	}
	return (str);
}
