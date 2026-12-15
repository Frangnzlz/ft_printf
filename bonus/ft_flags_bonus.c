/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:47:22 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/13 18:40:44 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	start_struct(t_flags *flags)
{
	flags->width = 0;
	flags->precision = 0;
	flags->have_precision = 0;
	flags->left = 0;
	flags->alternative = 0;
	flags->zero = 0;
	flags->plus = 0;
	flags->space = 0;
	flags->type = 0;
	flags->content = NULL;
}

static void	save_width(t_flags *flags, char **format)
{
	char	*start;
	char	*str_width;

	start = *format;
	while (ft_isdigit(**format))
		(*format)++;
	str_width = ft_substr(start, 0, (*format) - start);
	if (!str_width)
		return ;
	if (flags->have_precision)
		flags->precision = ft_atoi(str_width);
	else
		flags->width = ft_atoi(str_width);
	free(str_width);
}

void	save_flags(t_flags *flags, char *format)
{
	while (*format && !flags->type)
	{
		if (*format == '-')
			flags->left = 1;
		else if (*format == '0' && !flags->have_precision)
			flags->zero = 1;
		else if (*format == '#')
			flags->alternative = 1;
		else if (*format == ' ')
			flags->space = 1;
		else if (*format == '+')
			flags->plus = 1;
		else if (*format == '.')
			flags->have_precision = 1;
		if (ft_isdigit(*format))
		{
			save_width(flags, &format);
			continue ;
		}
		if (ft_isalpha(*format) || *format == '%')
			flags->type = *format;
		if (*format)
			(format)++;
	}
}

void	prepare_flags(t_flags *flags, char **format)
{
	char	*start;
	char	*flag;

	start_struct(flags);
	start = *format;
	(*format)++;
	while (**format && **format != '%' && !ft_isalpha(**format))
		(*format)++;
	flag = ft_substr(start, 0, 1 + (*format) - start);
	if (!flag)
		return ;
	if (validate_flags(flag))
	{
		save_flags(flags, 1 + flag);
		free(flag);
	}
	else
	{
		flags->content = flag;
		if (**format == '%')
			(*format)--;
		if (*(flag + ft_strlen(flag) - 1) == '%')
			*(flag + ft_strlen(flag) - 1) = 0;
	}
}
