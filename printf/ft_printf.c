/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:49:40 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 19:27:01 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	is_valid(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == '\0')
				return (0);
			i++;
		}
		i++;
	}
	return (1);
}

int	find_specifier(char c, va_list *arg, int fd)
{
	int (i) = 0;
	if (c == 'c')
		i = ft_putchar_len(va_arg(*arg, int), fd);
	else if (c == 's')
		i = ft_putstr_len(va_arg(*arg, char *), fd);
	else if (c == 'd' || c == 'i')
		i = ft_putnbr_bl(va_arg(*arg, int), "0123456789", fd);
	else if (c == 'f')
		i = ft_putfloat_fd(va_arg(*arg, double), fd);
	else if (c == '%')
		i = ft_putchar_len('%', fd);
	else
	{
		i += ft_putchar_len('%', fd);
		i += ft_putchar_len(c, fd);
		if (i < 2)
			return (-1);
	}
	return (i);
}

int	ft_printf_fd(int fd, const char *str, ...)
{
	va_list	args;
	size_t	i;
	int		len;

	if (!str || !is_valid(str))
		return (-1);
	int (valid) = 0;
	i = 0;
	len = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
			valid = find_specifier(str[++i], &args, fd);
		else
			valid = ft_putchar_len(str[i], fd);
		if (valid == -1)
			break ;
		len += valid;
		i++;
	}
	va_end(args);
	if (valid == -1 || len < 0)
		return (-1);
	return (len);
}
