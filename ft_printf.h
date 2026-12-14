/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sriego-d <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:24:59 by sriego-d          #+#    #+#             */
/*   Updated: 2025/10/20 11:25:01 by sriego-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <string.h>
# include <unistd.h>
# include <stdlib.h>

int		ft_printf(char const *format, ...);
int		print_char(char c);
int		print_str(char *str);
int		print_unsigned(unsigned int n);
int		print_hex(unsigned int nbr, int (*format_char)(int));
int		print_pointer(size_t nbr);
int		print_nbr(int n);
size_t	ft_strlen(const char *s);
char	*ft_itoa(int nbr);
int		ft_tolower(int c);
int		ft_toupper(int c);

#endif
