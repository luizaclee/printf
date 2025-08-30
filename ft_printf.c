/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lchung-l <lchung-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 18:25:41 by lchung-l          #+#    #+#             */
/*   Updated: 2025/08/11 19:10:18 by lchung-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_arg(const char *str, int i, va_list ls)
{
	if (str[i + 1] == '%')
		return (ft_putchar(str[i + 1]));
	else if (str[i + 1] == 'c')
		return (ft_putchar(va_arg(ls, int)));
	else if (str[i + 1] == 's')
		return (ft_putstr(va_arg(ls, char *)));
	else if (str[i + 1] == 'p')
		return (ft_putptr(va_arg(ls, unsigned long)));
	else if (str[i +1] == 'd' || str[i +1] == 'i')
		return (ft_putnbr(va_arg(ls, int)));
	else if (str[i + 1] == 'u')
		return (ft_putuns(10, "0123456789", va_arg(ls, unsigned int)));
	else if (str[i + 1] == 'x')
		return (ft_putuns(16, "0123456789abcdef", va_arg(ls, unsigned int)));
	else if (str[i + 1] == 'X')
		return (ft_putuns(16, "0123456789ABCDEF", va_arg(ls, unsigned int)));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		total;

	va_start(args, str);
	i = 0;
	total = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			total = total + ft_printf_arg(str, i, args);
			i++;
		}
		else
			total = total + ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (total);
}
