/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_printf.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalshoub <aalshoub@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 19:03:35 by aalshoub          #+#    #+#             */
/*   Updated: 2025/12/23 09:48:57 by aalshoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <unistd.h>
int	ft_putchar_printf(int c)
{
	write(1, &c, 1);
	return (1);
}
/*int	main(void)
{
	ft_putchar_printf('a');
	return (0);
}*/
