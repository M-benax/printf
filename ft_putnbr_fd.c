/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 09:58:34 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/05 15:12:00 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	size_of_num(unsigned int nbr)
{
	int	index;

	index = 0;
	if (nbr == 0)
		return (1);
	while (nbr != 0)
	{
		nbr /= 10;
		index++;
	}
	return (index);
}

static char	*generate_number(int len_nbr, unsigned long int n, char *dst)
{
	int	index;

	index = 0;
	while (len_nbr > index)
	{
		len_nbr--;
		dst[len_nbr] = (n % 10) + '0';
		n /= 10;
	}
	return (dst);
}

static char	*ft_itoa2(unsigned int num)
{
	char	*dst;
	int		len_nbr;

	len_nbr = size_of_num(num);
	dst = (char *)malloc(len_nbr + 1);
	if (!dst)
		return (NULL);
	dst[len_nbr] = '\0';
	return (generate_number(len_nbr, num, dst));
}

int	ft_print_nb(int n, int fd)
{
	char	*nbr;
	int		count;

	nbr = ft_itoa(n);
	count = ft_putstr_fd(nbr, fd);
	free(nbr);
	return (count);
}

int	ft_print_nb2(unsigned int n, int fd)
{
	char	*nbr;
	int		count;

	nbr = ft_itoa2(n);
	if (!nbr)
		return (0);
	count = ft_putstr_fd(nbr, fd);
	free (nbr);
	return (count);
}
