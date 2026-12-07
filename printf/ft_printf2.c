/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:09:22 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/07 19:26:38 by lediogo          ###   ########.fr       */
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

int	ft_putfloat_fd(double n, int fd)
{
	long	nb;
	int		len;
	
	len = 0;
	if (n < 0)
	{
		len += ft_putchar_len('-', fd);
		n = -n;
	}
	nb = (long)(n * 100 + 0.5);
	len += ft_putnbr_bl(nb / 100, "0123456789", fd);
	len += ft_putchar_len('.', fd);
	if (nb % 100 < 10)
		len += ft_putchar_len('0', fd);
	len += ft_putnbr_bl(nb % 100, "0123456789", fd);
	return (len);
}
