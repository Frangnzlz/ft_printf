/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 19:03:32 by frgonzal          #+#    #+#             */
/*   Updated: 2026/10/02 19:03:12 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <libft.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_putnbr(unsigned long i, char *base);
int	ft_putstr(char *s);
int	ft_putchar(char s);
int	ft_putsigned(long i);
int	ft_putptr(void *ptr);

#endif
