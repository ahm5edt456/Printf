/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstring_printf.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 19:15:29 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 11:28:52 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
/*#include <unistd.h>
#include <stdio.h>*/

/*int	ft_char(int c)
{
	write (1, &c, 1);
	return (1);
}*/
int	ft_putstring_printf(char *c)
{
	int	i;

	i = 0;
	if (!c)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (c[i])
	{
		ft_putchar_printf(c[i]);
		i++;
	}
	return (i);
}
/*int main (void)
{
	char s[] = "Ahmed";
	 ft_putstring_printf(s);
	 *ft_char('\n');
	printf("%d\n", s);
}*/
