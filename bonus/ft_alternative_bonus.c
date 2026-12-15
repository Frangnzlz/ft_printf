/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_alternative_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:02:21 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 21:45:07 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	all_zero(char *s)
{
	while (s && *s)
	{
		if (*s != '0')
			return (0);
		s++;
	}
	return (1);
}

void	add_hex_prefix(t_flags *flags)
{
	char	*new;

	if ((ft_is_charset(flags->type, "xX") && all_zero(flags->content)))
	{
		flags->alternative = 0;
		return ;
	}
	if (!(flags->type == 'p') && flags->zero && !flags->have_precision
		&& flags->width && !flags->left
		&& flags->width > (int)ft_strlen(flags->content))
		return ;
	if (flags->type == 'x' || flags->type == 'p')
		new = ft_strjoin("0x", flags->content);
	else
		new = ft_strjoin("0X", flags->content);
	if (!new)
		return ;
	free(flags->content);
	flags->content = new;
}
