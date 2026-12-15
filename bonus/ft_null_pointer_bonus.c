/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_null_pointer.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:46:19 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/14 14:46:19 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	null_pointer(t_flags *flags)
{
	char	*aux;

	if (flags->type == 's' && !flags->content)
	{
		flags->content = ft_strdup("(null)");
		if (flags->precision <= 5 && flags->type == 's')
			flags->precision = 0;
	}
	if (flags->type == 'p' && flags->content && ft_strlen(flags->content) == 1
		&& *flags->content == '0')
	{
		aux = flags->content;
		flags->content = ft_strdup("(nil)");
		flags->have_precision = 0;
		flags->type = 's';
		free(aux);
	}
}
