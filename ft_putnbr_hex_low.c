/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex_low.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 12:59:52 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/07 16:55:17 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_lowhex(unsigned int n, int *count)
{
	char	hex_digit;

	if (n >= 16)
		*count += ft_putnbr_lowhex(n / 16, count);
	hex_digit = "0123456789abcdef"[n % 16];
	return (write (1, &hex_digit, 1));
}
