/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_precision.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:49:48 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 09:30:49 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	precision_string(t_flags *flags, char *old, char **new)
{
	int	i;

	i = 0;
	while (flags->precision > i && (int)ft_strlen(flags->content) > i)
	{
		*(*new + i) = old[i];
		i++;
	}
}

static void	precision_number(t_flags *flags, char *old, char **new)
{
	int	ln_old;
	int	ln_new;

	ln_old = (int)ft_strlen(old);
	ln_new = flags->precision;
	while (ln_new > 0)
	{
		ln_new--;
		*(*new + ln_new) = '0';
	}
	ln_new = flags->precision;
	while (ln_old > 0 && ln_new > 0)
	{
		ln_old--;
		ln_new--;
		if (ft_is_charset(old[ln_old], "-+ "))
			*new[0] = old[ln_old];
		else
			*(*new + ln_new) = old[ln_old];
	}
}

void	adjust_precision(t_flags *flags)
{
	char	*new_content;
	char	*old_content;

	if (ft_is_charset(flags->type, "id") && ft_is_charset(*flags->content,
			"+- "))
		flags->precision++;
	if ((int)ft_strlen(flags->content) > flags->precision
		&& ft_is_charset(flags->type, "diuxX") && !(*flags->content == '0'
			&& !flags->precision))
		flags->precision = ft_strlen(flags->content);
	new_content = ft_calloc(sizeof(char), 1 + flags->precision);
	if (!new_content)
		return ;
	old_content = flags->content;
	if (flags->type == 's')
		precision_string(flags, old_content, &new_content);
	else
		precision_number(flags, old_content, &new_content);
	flags->content = new_content;
	free(old_content);
}
