/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validate_flags_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:01:34 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/15 20:08:51 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	count_dots(char *flag)
{
	int	dots;

	dots = 0;
	while (*flag)
	{
		if (*flag == '.')
			dots++;
		flag++;
	}
	return (dots);
}

int	validate_flags(char *flag)
{
	if (!*flag)
		return (0);
	if (count_dots(flag) > 1)
		return (0);
	flag++;
	while (ft_is_charset(*flag, "-0# +") )
		flag++;
	while (*flag == '.' || ft_isdigit(*flag))
		flag++;
	if (ft_is_charset(*flag, "cspdiuxX%"))
		return (1);
	return (0);
}
