/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_ptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 16:13:00 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/10 22:59:05 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	if_ptrcond(void)
{
	ft_putstr_fd("0x0", 1);
	return (3);
}

int	ft_print_pointr(unsigned long n)
{
	int		count;
	char	*symb;
	char	hex[16];
	int		i;

	symb = "0123456789abcdef";
	i = 0;
	count = 0;
	if (n == 0)
		return (if_ptrcond());
	ft_putstr_fd("0x", 1);
	count += 2;
	while (n > 0)
	{
		hex[i] = symb[n % 16];
		n /= 16;
		i++;
	}
	while (i > 0)
	{
		ft_putchar_fd(hex[i - 1], 1);
		count++;
		i--;
	}
	return (count);
}
