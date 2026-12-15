/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_width_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:48:24 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 23:15:23 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	fill_width(t_flags *flags, char **new_content)
{
	char	c;
	int		i;

	if (!flags->left && !flags->have_precision && flags->zero
		&& ft_is_charset(flags->type, "iduxX"))
		c = '0';
	else
		c = ' ';
	i = 0;
	while (i < flags->width)
	{
		if (c == '0' && ft_is_charset(flags->type, "xX") && flags->alternative
			&& !flags->left && i == 1)
			*(*new_content + i) = flags->type;
		else
			*(*new_content + i) = c;
		i++;
	}
}

void	adjust_width(t_flags *flags)
{
	int		aux;
	int		i;
	char	*new_content;
	char	*old_content;

	i = !flags->left * (flags->width - (int)ft_strlen(flags->content));
	aux = 0;
	new_content = ft_calloc(sizeof(char), 1 + flags->width);
	if (!new_content)
		return ;
	fill_width(flags, &new_content);
	while (aux < (int)ft_strlen(flags->content))
	{
		if (flags->zero && !flags->have_precision && ft_is_charset(flags->type,
				"di") && ft_is_charset(flags->content[aux], "-+ "))
			new_content[0] = flags->content[aux];
		else if (ft_isdigit(new_content[i + aux])
			|| new_content[i + aux] == ' ')
			new_content[i + aux] = flags->content[aux];
		aux++;
	}
	old_content = flags->content;
	flags->content = new_content;
	free(old_content);
}
