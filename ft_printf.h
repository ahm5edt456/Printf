/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 08:40:32 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 19:20:34 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_putchar_printf(int c);
int	ft_putstring_printf(char *c);
int	ft_isdigi_printf(int c);
int	ft_unsigned_printf(unsigned int c);
int	ft_hex_printf(unsigned int n, char arge);
int	ft_pointer_printf(void *s);
int	ft_printf(const char *f, ...);

#endif
