/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:53:04 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 20:41:00 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

char	*char_to_string(char c)
{
	char	*str;

	str = ft_calloc(sizeof(char), 2);
	if (!str)
		return (NULL);
	*str = c;
	return (str);
}

int	process_content(t_flags *flags)
{
	if (flags->type == '%' || !flags->type)
		return (ft_putstr(flags->content));
	if (flags->type == 'c')
		return (process_char(flags));
	if (flags->type == 'p')
		add_hex_prefix(flags);

	if (flags->have_precision && !ft_is_charset(flags->type, "pc"))
		adjust_precision(flags);
	if ((flags->space || flags->plus) && ft_is_charset(flags->type, "id"))
		add_sign(flags);
	if (flags->alternative && ft_is_charset(flags->type, "xX"))
		add_hex_prefix(flags);
	if (flags->width > (int)ft_strlen(flags->content))
		adjust_width(flags);
	return (ft_putstr(flags->content));
}

int	create_content(t_flags *flags, va_list args)
{
	if (flags->type == 'c')
		flags->content = char_to_string(va_arg(args, int));
	else if (flags->type == 's')
		flags->content = ft_strdup(va_arg(args, char *));
	else if (flags->type == 'p')
		flags->content = ft_itoa_base((unsigned long)(va_arg(args, void *)),
				"0123456789abcdef");
	else if (flags->type == 'd' || flags->type == 'i')
		flags->content = ft_itoa(va_arg(args, int));
	else if (flags->type == 'u')
		flags->content = ft_itoa_base(va_arg(args, unsigned int), "0123456789");
	else if (flags->type == 'x')
		flags->content = ft_itoa_base(va_arg(args, unsigned int),
				"0123456789abcdef");
	else if (flags->type == 'X')
		flags->content = ft_itoa_base(va_arg(args, unsigned int),
				"0123456789ABCDEF");
	else if (flags->type == '%')
		flags->content = ft_strdup("%");
	if (ft_is_charset(flags->type, "sp"))
		null_pointer(flags);
	if (!flags->content)
		return (0);
	return (process_content(flags));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		leng;
	t_flags	flags;

	if (!format)
		return (-1);
	va_start(args, format);
	leng = 0;
	while (*format)
	{
		if (*format == '%')
		{
			prepare_flags(&flags, (char **)&format);
			leng += create_content(&flags, args);
			if (flags.content)
				free(flags.content);
		}
		else
			leng += ft_putchar(*format);
		if (*format)
			format++;
	}
	va_end(args);
	return (leng);
}
/*
int	main(void)
{
	// //	printf("nose, por favor");
	// ft_printf(": %i\n ", ft_printf("%u  hola mudno %s %10.24.21 %c q %10...2%
	// 		%s\n", -1, "Hola Mundo", 'k', "Quesadilla"));
	// // printf(": %i\n ", printf("%u  hola mudno %s %10.24.21 %c q
	// %10...2% #-123.123%s\n", -1, "Hola Mundo", 'k', "Quesadilla"));
	ft_printf("\n%p\n", NULL);
	return (0);
}*/
