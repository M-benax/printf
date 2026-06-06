/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 09:58:57 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/09 15:06:16 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	if_condition(const char *str, int j, int *counter, va_list ptr)
{
	if (str[j] == 's')
		*counter += ft_putstr_fd(va_arg(ptr, char *), 1);
	else if (str[j] == 'c')
		*counter += ft_putchar_fd(va_arg(ptr, int), 1);
	else if (str[j] == 'p')
		*counter += ft_print_pointr(va_arg(ptr, unsigned long));
	else if (str[j] == 'd' || str[j] == 'i')
		*counter += ft_print_nb(va_arg(ptr, int), 1);
	else if (str[j] == 'u')
		*counter += ft_print_nb2(va_arg(ptr, unsigned int), 1);
	else if (str[j] == 'x')
		*counter += ft_putnbr_lowhex(va_arg(ptr, int), counter);
	else if (str[j] == 'X')
		*counter += ft_putnbr_upphex(va_arg(ptr, int), counter);
	else
		*counter += ft_putchar_fd(str[j], 1);
}

int	ft_printf(const char *str, ...)
{
	int		counter;
	int		j;
	va_list	ptr;

	counter = 0;
	j = 0;
	if (write(1, "", 0) == -1)
		return (-1);
	va_start(ptr, str);
	while (str[j])
	{
		if (str[j] == '%')
		{
			if (str[j + 1] != '\0')
			{
				j++;
				if_condition(str, j, &counter, ptr);
			}
		}
		else
			counter += ft_putchar_fd(str[j], 1);
		j++;
	}
	va_end(ptr);
	return (counter);
}
