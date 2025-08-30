/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_funct.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lchung-l <lchung-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 18:51:25 by lchung-l          #+#    #+#             */
/*   Updated: 2025/08/11 19:14:40 by lchung-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putnbr(int n)
{
	int	count;

	count = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	else if (n < 0)
	{
		count = count + ft_putchar('-');
		count = count + ft_putnbr(-n);
	}
	else
	{
		if (n > 9)
		{
			count = count + ft_putnbr(n / 10);
		}
		count = count + ft_putchar(n % 10 + '0');
	}
	return (count);
}

int	ft_putuns(int base, char *basestr, unsigned long number)
{
	int	count;

	count = 0;
	if (number / base)
	{
		count = count + ft_putuns(base, basestr, number / base);
	}
	count = count + ft_putchar(basestr[number % base]);
	return (count);
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (s[i] != '\0')
	{
		ft_putchar(s[i]);
		i++;
	}
	return (i);
}

int	ft_putptr(unsigned long ptr)
{
	int	count;

	if (!ptr)
		return (ft_putstr("(nil)"));
	count = 0;
	count = count + ft_putstr("0x");
	count += ft_putuns(16, "0123456789abcdef", ptr);
	return (count);
}
