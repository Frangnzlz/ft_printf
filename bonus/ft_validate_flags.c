/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validate_flags.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:01:34 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/08 15:01:34 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	is_charset(char format, char *charset)
{
	while (*charset)
	{
		if (*charset != format)
			return (0);
		charset++;
	}
	return (1);
}
