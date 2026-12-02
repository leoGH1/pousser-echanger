/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:58:23 by lediogo           #+#    #+#             */
/*   Updated: 2026/11/27 11:03:11 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	is_valid(const char *str);
int	find_specifier(char c, va_list *arg);
int	ft_putchar_len(int c);
int	ft_putstr_len(const char *str);
int	ft_putnbr_bl(long int nb, char *base);
int	ft_putnbr_ul(unsigned int nb);
int	ft_putnbr_bll(unsigned long long nb, char *base);
int	ft_putptr_len(void *ptr);
int	ft_strlen(const char *str);

#endif