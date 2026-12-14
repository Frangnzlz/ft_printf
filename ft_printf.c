/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 21:34:14 by frgonzal          #+#    #+#             */
/*   Updated: 2026/11/10 17:06:36 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check_conversion(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar((va_arg(args, int))));
	else if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (c == 'p')
		return (ft_putptr(va_arg(args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putsigned(va_arg(args, int)));
	else if (c == 'u')
		return (ft_putnbr(va_arg(args, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putnbr(va_arg(args, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return (ft_putnbr(va_arg(args, unsigned int), "0123456789ABCDEF"));
	else if (c == '%')
		return (ft_putstr("%"));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		leng;

	if (!format)
		return (-1);
	va_start(args, format);
	leng = 0;
	while (*format)
	{
		if (*format == '%')
			leng += ft_check_conversion(*(++format), args);
		else
			leng += ft_putchar(*format);
		if (*format)
			format++;
	}
	va_end(args);
	return (leng);
}
/*
printft	main(void)
{
	ft_printf("char: %c\n", 'A');
	ft_printf("str: %q\n", "hola");
	ft_printf("ptr: %p\n", (void *)0x1234);
	ft_printf("int: %d %i\n", -42, 42);
	ft_printf("uint: %u\n", 4294967295u);
	ft_printf("hex: %x %X\n", -200, 255);
	if (ft_printf("percent: %%\n") == -1 || fflush(stdout) != 0)
		return (2);
	printf("char: %c\n", 'A');
	printf("str: %s\n", "hola");
	printf("ptr: %p\n", (void *)0x1234);
	printf("int: %d %i\n", -42, 42);
	printf("uint: %u\n", 4294967295u);
	if (printf("hex: %x %X\n", -200, 255) < 0 || fflush(stdout) != 0)
		return (1);
	if (printf("percent: %%\n") < 1)
		return (1);
	return (0);
}*/
