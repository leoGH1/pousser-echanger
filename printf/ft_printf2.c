/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:09:22 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/27 11:02:40 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_len(int c)
{
	unsigned char	c2;

	c2 = (unsigned char)c;
	return (write(1, &c2, 1));
}

int	ft_putstr_len(const char *str)
{
	if (!str)
		return (ft_putstr_len("(null)"));
	return (write(1, str, ft_strlen(str)));
}

int	ft_putnbr_bl(long int nb, char *base)
{
	long int	base_len;
	int			len;

	base_len = ft_strlen(base);
	len = 0;
	if (nb < 0)
	{
		nb = -nb;
		len += ft_putchar_len('-');
	}
	if (nb >= base_len)
	{
		len += ft_putnbr_bl(nb / base_len, base);
		len += ft_putchar_len(base[nb % base_len]);
	}
	else
		len += ft_putchar_len(base[nb % base_len]);
	return (len);
}

int	ft_putnbr_ul(unsigned int nb)
{
	int	len;

	len = 0;
	if (nb >= 10)
	{
		len += ft_putnbr_ul(nb / 10);
		len += ft_putchar_len(nb % 10 + '0');
	}
	else
		len += ft_putchar_len(nb + '0');
	return (len);
}

int	ft_putnbr_bll(unsigned long long nb, char *base)
{
	unsigned long long	base_len;
	int					len;

	base_len = ft_strlen(base);
	len = 0;
	if (nb >= base_len)
	{
		len += ft_putnbr_bll(nb / base_len, base);
		len += ft_putchar_len(base[nb % base_len]);
	}
	else
		len += ft_putchar_len(base[nb % base_len]);
	return (len);
}
