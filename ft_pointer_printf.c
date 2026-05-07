/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_printf.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:19:28 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 19:34:23 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <stdio.h>

static int	ft_hexa_pointer(unsigned long long n)
{
	int		s;
	char	*c;

	s = 0;
	c = "0123456789abcdef";
	if (n >= 16)
		s += ft_hexa_pointer(n / 16);
	s += ft_putchar_printf(c[n % 16]);
	return (s);
}

int	ft_pointer_printf(void *s)
{
	unsigned long long	add;
	int					count;

	count = 0;
	if (!s)
	{
		ft_putstring_printf("(nil)");
		return (5);
	}
	add = (unsigned long long)s;
	count += ft_putstring_printf("0x");
	count += ft_hexa_pointer(add);
	return (count);
}

/*int main(void)
{
	int i = 8;
	int *s = &i;

	ft_pointer_printf(s);

	printf("%p\n",s);
}*/
