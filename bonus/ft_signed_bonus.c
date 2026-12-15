/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_signed_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:38:56 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/14 13:38:56 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	add_sign(t_flags *flags)
{
	char	*new;

	if (*flags->content == '-')
		return ;
	if (flags->plus)
		new = ft_strjoin("+", flags->content);
	else
		new = ft_strjoin(" ", flags->content);
	if (!new)
		return ;
	free(flags->content);
	flags->content = new;
}
