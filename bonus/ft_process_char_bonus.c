/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_process_char_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 08:58:44 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 21:50:07 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	fill_width(t_flags *flags, char **width)
{
	int	i;

	i = 0;
	while (*width && flags->width - 1 > i)
	{
		*(*width + i) = ' ';
		i++;
	}
}

int	process_char(t_flags *flags)
{
	char	*width;
	int		len;

	if (!flags->width)
		flags->width = 1;
	width = ft_calloc(sizeof(char), flags->width);
	if (!width)
		return (0);
	fill_width(flags, &width);
	if (flags->left)
		len = ft_putchar(*flags->content) + ft_putstr(width);
	else
		len = ft_putstr(width) + ft_putchar(*flags->content);
	free(width);
	return (len);
}
