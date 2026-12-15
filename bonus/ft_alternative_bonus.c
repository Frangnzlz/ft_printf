/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_alternative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:02:21 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/14 13:02:21 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	add_hex_prefix(t_flags *flags)
{
	char	*new;

	if (!(flags->type == 'p') && flags->zero && flags->width && !flags->left
		&& flags->width > (int)ft_strlen(flags->content))
		return ;
	if (*flags->content == '0' && ft_strlen(flags->content) == 1)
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
