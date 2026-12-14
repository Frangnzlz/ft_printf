/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgonzal <frgonzal@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:46:13 by frgonzal          #+#    #+#             */
/*   Updated: 2026/12/14 14:55:12 by frgonzal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H
# include <libft.h>
# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_flags
{
	int		width;
	int		precision;
	int		have_precision;
	int		left;
	int		alternative;
	int		zero;
	int		plus;
	int		space;
	int		type;
	char	*content;
}			t_flags;

void		null_pointer(t_flags *flags);
void		prepare_flags(t_flags *flags, char **format);
void		adjust_width(t_flags *flags);
void		adjust_precision(t_flags *flags);
void		add_hex_prefix(t_flags *flags);
void		add_sign(t_flags *flags);
char		*ft_itoa_base(unsigned int number, const char *base);
int			validate_flags(char *flag);
void		check_flags(t_flags *flags, char **format);
int			ft_is_charset(char c, char *charset);
int			ft_putstr(char *s);
int			ft_putchar(char s);

#endif
