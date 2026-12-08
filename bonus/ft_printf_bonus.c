/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:53:04 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/07 18:53:06 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	create_content(t_flags *flags, va_list args)
{
	if (flags->type == 'c')
		flags->c = va_arg(args, int);
	else if (flags->type == 's')
		flags->content = va_arg(args, char *);
	else if (flags->type == 'p')
		flags->content = ft_itoa_base((long)(va_arg(args, void *)),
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
		flags->content = ("%");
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
			if (flags.type)
			{
				create_content(&flags, args);
				//	process_content(&flags);
			}
			printf("width:%i \n", flags.width);
			printf("preceision:%i \n", flags.precision);
			printf("-:%i \n", flags.left);
			printf("#:%i \n", flags.alternative);
			printf("0:%i \n", flags.zero);
			printf("+:%i \n", flags.plus);
			printf(" :%i \n", flags.space);
			printf("type:%c \n", flags.type);
			leng += ft_putstr(flags.content);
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

int	main(void)
{
	//	printf("nose, por favor");
	ft_printf("% -    #0+.1012u %c", -1, 'a');
	return (0);
}
