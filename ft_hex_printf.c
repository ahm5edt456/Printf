/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex_printf.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:18:38 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 19:21:03 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <unistd.h>
/*int	ft_putchar_printf(int c)
{
	write (1, &c, 1);
	return (1);
}*/

int	ft_hex_printf(unsigned int n, char arge)
{
	char	*x;
	int		count;

	if (arge == 'X')
		x = "0123456789ABCDEF";
	else
		x = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_hex_printf(n / 16, arge);
	count += ft_putchar_printf(x[n % 16]);
	return (count);
}
/*int main(void)
{
	
	ft_hex_printf(24, 'X');
	ft_putchar_printf('\n');
	return (0);

}*/
