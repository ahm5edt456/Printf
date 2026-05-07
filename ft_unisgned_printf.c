/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unisgned_printf.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:19:57 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 11:28:20 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <unistd.h>
/*int ft_putchar_prinf(int c)
{
	write(1, &c,1);
	return (1);
}*/
int	ft_unsigned_printf(unsigned int c)
{
	int	count;

	count = 0;
	if (c >= 10)
	{
		count += ft_unsigned_printf(c / 10);
	}
	count += ft_putchar_printf((c % 10) + '0');
	return (count);
}
/*int main(void)
{
	ft_unsigned_printf(67);
	return (0);
}*/
