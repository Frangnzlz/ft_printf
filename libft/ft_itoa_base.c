/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:16:21 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/13 22:09:31 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_number(size_t num, size_t base_leng)
{
	size_t	count;

	count = 1;
	while (num >= base_leng)
	{
		count++;
		num /= base_leng;
	}
	return (count);
}

char	*ft_itoa_base(unsigned long number, const char *base)
{
	unsigned long	l_num;
	size_t			size;
	char			*s_num;
	unsigned int	base_leng;

	l_num = number;
	base_leng = ft_strlen((char *)base);
	size = ft_count_number(l_num, base_leng);
	s_num = ft_calloc(size + 1, sizeof(char));
	if (!s_num)
		return (NULL);
	while (size--)
	{
		s_num[size] = base[l_num % base_leng];
		l_num /= base_leng;
	}
	return (s_num);
}
