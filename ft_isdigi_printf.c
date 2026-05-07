/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdig_printf.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:07:20 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 11:38:51 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <stdio.h>
/*#include <unistd.h>
int	ft_char(int c)
{
	write (1, &c, 1);
	return (1);
}*/
int	ft_isdigi_printf(int c)
{
	long	s;
	int		count;

	s = (long)c;
	count = 0;
	if (s < 0)
	{
		count += ft_putchar_printf('-');
		s = -s;
	}
	if (s >= 10)
	{
		count += ft_isdigi_printf(s / 10);
	}
	count += ft_putchar_printf((s % 10) + '0');
	return (count);
}
/*int	main(void)
{
	 ft_isdig_printf(78);
	//ft_char('\n');
	
}*/
