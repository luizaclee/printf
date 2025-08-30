/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lchung-l <lchung-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 18:52:05 by lchung-l          #+#    #+#             */
/*   Updated: 2025/08/11 19:01:09 by lchung-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putnbr(int n);
int	ft_putuns(int base, char *basestr, unsigned long number);
int	ft_putstr(char *s);
int	ft_putptr(unsigned long ptr);
int	ft_printf_arg(const char *str, int i, va_list ls);
int	ft_printf(const char *str, ...);

#endif