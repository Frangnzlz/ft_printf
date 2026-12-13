/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   width.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:48:24 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/13 20:10:04 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	fill_width(t_flags *flags, char **new_content)
{
	char	c;
	int		i;

	if (!flags->left && flags->zero && ft_is_charset(flags->type, "iduxX"))
		c = '0';
	else
		c = ' ';
	i = 0;
	while (i < flags->width)
	{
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

	if (flags->left)
		i = 0;
	else
		i = flags->width - (int)ft_strlen(flags->content);
	aux = 0;
	new_content = ft_calloc(sizeof(char), 1 + flags->width);
	fill_width(flags, &new_content);
	while (aux < (int)ft_strlen(flags->content))
	{
		if (ft_is_charset(flags->type, "di") && flags->content[aux] == '-')
			new_content[0] = flags->content[aux];
		else
			new_content[i + aux] = flags->content[aux];
		aux++;
	}
	old_content = flags->content;
	flags->content = new_content;
	free(old_content);
}
