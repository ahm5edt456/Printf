/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 ft_printf.c										:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: aalshoub <aalshoub@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2025/12/23 10:02:37 by aalshoub		   #+#	  #+#			  */
/*	 Updated: 2025/12/23 11:52:24 by aalshoub		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <stdio.h>

static int	format(char c, va_list x)
{
	if (c == 'c')
		return (ft_putchar_printf(va_arg(x, int)));
	else if (c == 's')
		return (ft_putstring_printf(va_arg(x, char *)));
	else if (c == 'i' || c == 'd')
		return (ft_isdigi_printf(va_arg(x, int )));
	else if (c == 'u')
		return (ft_unsigned_printf(va_arg(x, unsigned int)));
	else if (c == 'p')
		return (ft_pointer_printf(va_arg(x, void *)));
	else if (c == 'x' || c == 'X')
		return (ft_hex_printf(va_arg(x, unsigned int), c));
	else if (c == '%')
		return (ft_putchar_printf('%'));
	return (0);
}

int	ft_printf(const char *f, ...)
{
	va_list		ap;
	int			count;

	count = 0;
	va_start (ap, f);
	while (*f)
	{
		if (*f == '%' && *(f + 1))
		{
			count += format(*(f + 1), ap);
			f++;
		}
		else
			count += ft_putchar_printf(*f);
		f++;
	}
	va_end(ap);
	return (count);
}

/*int main(void)
{
	int num;
	int *p;

	ft_printf ("char : %c\n", 'a');
	//printf ("char : %c\n", 'z');

	ft_printf ("string : %s\n", "Ahmed");
	//printf ("string : %s\n", "Ahmed!");

	ft_printf("intger : %d\n", 23);
	//printf("intger : %d\n", 54);

	ft_printf ("digit : %d\n", 54);
	//printf ("intger : %i\n", 23);

	ft_printf("unsigned : %u\n", 4294);
	//printf("unsigned : %u\n", 429);

	num = 42;
	p = &num;
	ft_printf("pointer : %p\n", p);
	//printf("pointer : %p\n", p);

	ft_printf("hexadecimalX : %x\n", 255);
	//printf("hexadecimal : %x\n", 255);

	ft_printf("hexadecimal : %X\n", 255);
	//printf("hexadecimal : %X\n", 255);

	ft_printf("percent : %%\n");
	//printf("percent : %%\n");	

	return (0);
}*/
