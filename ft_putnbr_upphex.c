/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_upphex.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 00:17:12 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/07 16:55:22 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_upphex(unsigned int n, int *count)
{
	char	hex_digit;

	if (n >= 16)
		*count += ft_putnbr_upphex(n / 16, count);
	hex_digit = "0123456789ABCDEF"[n % 16];
	return (write (1, &hex_digit, 1));
}
