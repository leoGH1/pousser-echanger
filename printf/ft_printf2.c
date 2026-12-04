/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:09:22 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/04 15:51:41 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_len(int c, int fd)
{
	unsigned char	c2;

	c2 = (unsigned char)c;
	return (write(fd, &c2, 1));
}

int	ft_putstr_len(const char *str, int fd)
{
	if (!str)
		return (ft_putstr_len("(null)", fd));
	return (write(fd, str, ft_strlen(str)));
}

int	ft_putnbr_bl(long int nb, char *base, int fd)
{
	long int	base_len;
	int			len;

	base_len = ft_strlen(base);
	len = 0;
	if (nb < 0)
	{
		nb = -nb;
		len += ft_putchar_len('-', fd);
	}
	if (nb >= base_len)
	{
		len += ft_putnbr_bl(nb / base_len, base, fd);
		len += ft_putchar_len(base[nb % base_len], fd);
	}
	else
		len += ft_putchar_len(base[nb % base_len], fd);
	return (len);
}

int	ft_putnbr_ul(unsigned int nb, int fd)
{
	int	len;

	len = 0;
	if (nb >= 10)
	{
		len += ft_putnbr_ul(nb / 10, fd);
		len += ft_putchar_len(nb % 10 + '0', fd);
	}
	else
		len += ft_putchar_len(nb + '0', fd);
	return (len);
}

int	ft_putnbr_bll(unsigned long long nb, char *base, int fd)
{
	unsigned long long	base_len;
	int					len;

	base_len = ft_strlen(base);
	len = 0;
	if (nb >= base_len)
	{
		len += ft_putnbr_bll(nb / base_len, base, fd);
		len += ft_putchar_len(base[nb % base_len], fd);
	}
	else
		len += ft_putchar_len(base[nb % base_len], fd);
	return (len);
}
