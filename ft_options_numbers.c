/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_options_numbers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sriego-d <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:22:35 by sriego-d          #+#    #+#             */
/*   Updated: 2025/10/20 11:22:37 by sriego-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int nb, int (*format_char)(int))
{
	int		size;
	char	*base;

	base = "0123456789abcdef";
	size = 0;
	if (nb / ft_strlen(base) != 0)
		size = print_hex(nb / ft_strlen(base), format_char);
	return (print_char(format_char(base[nb % ft_strlen(base)])) + size);
}

int	print_unsigned(unsigned int n)
{
	int		size;

	size = 0;
	if (n / 10 != 0)
		size = print_unsigned(n / 10);
	return (print_char((n % 10) + '0') + size);
}

static int	ft_putnbr_pointer(size_t nb, char *base)
{
	int		size;

	size = 0;
	if (nb == 0)
		return (print_str("(nil)"));
	if (nb / ft_strlen(base) != 0)
		size = ft_putnbr_pointer(nb / ft_strlen(base), base);
	return (print_char(base[nb % ft_strlen(base)]) + size);
}

int	print_pointer(size_t nbr)
{
	int	len;

	len = 0;
	if (nbr != 0)
		len = print_str("0x");
	return (len + ft_putnbr_pointer(nbr, "0123456789abcdef"));
}

int	print_nbr(int n)
{
	char	*nbr;
	int		len;

	nbr = ft_itoa(n);
	len = print_str(nbr);
	free(nbr);
	return (len);
}
