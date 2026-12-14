/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sriego-d <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:26:41 by sriego-d          #+#    #+#             */
/*   Updated: 2025/10/20 11:26:43 by sriego-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	convert(char option, va_list arg)
{
	int	len;

	if (option == 'c')
		len = print_char((char) va_arg(arg, int));
	else if (option == 's')
		len = print_str(va_arg(arg, char *));
	else if (option == 'p')
		len = print_pointer((unsigned long) va_arg(arg, void *));
	else if (option == 'd' || option == 'i')
		len = print_nbr(va_arg(arg, int));
	else if (option == 'u')
		len = print_unsigned(va_arg(arg, unsigned int));
	else if (option == 'x')
		len = print_hex(va_arg(arg, int), ft_tolower);
	else if (option == 'X')
		len = print_hex(va_arg(arg, int), ft_toupper);
	else if (option == '%')
		len = print_char('%');
	else
	{
		len = print_char('%');
		len += print_char(option);
	}
	return (len);
}

int	ft_printf(char const *format, ...)
{
	va_list	arg;
	int		i;
	int		len;

	i = 0;
	len = 0;
	va_start(arg, format);
	if (!format)
		return (-1);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			len += convert(format[i], arg);
		}
		else
			len += write(1, &format[i], 1);
		i++;
	}
	va_end(arg);
	return (len);
}
