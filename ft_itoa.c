/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 13:59:18 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/04 20:45:47 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	size_of_num(int nbr)
{
	int	index;

	index = 0;
	if (nbr == 0)
		return (1);
	if (nbr < 0)
		nbr *= -1;
	while (nbr != 0)
	{
		nbr /= 10;
		index++;
	}
	return (index);
}

static size_t	ft_strlen(const char *s)
{
	size_t	index;

	index = 0;
	while (s[index] != '\0')
	{
		index++;
	}
	return (index);
}

static char	*ft_strdup(const char *s1)
{
	size_t	len;
	char	*dest;
	size_t	index;

	index = 0;
	len = ft_strlen(s1);
	dest = malloc(sizeof(char) * (len + 1));
	if (!dest)
		return (NULL);
	while (index < len)
	{
		dest[index] = s1[index];
		index++;
	}
	dest[index] = '\0';
	return (dest);
}

static char	*generate_number(int len_nbr, int n, char *dst)
{
	int	index;

	index = 0;
	if (n < 0)
	{
		dst[0] = '-';
		n *= -1;
		index++;
	}
	while (len_nbr > index)
	{
		len_nbr--;
		dst[len_nbr] = (n % 10) + '0';
		n /= 10;
	}
	return (dst);
}

char	*ft_itoa(int num)
{
	char		*dst;
	int			len_nbr;
	long int	n;

	n = num;
	len_nbr = size_of_num(n);
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n < 0)
		len_nbr++;
	dst = (char *)malloc(len_nbr + 1);
	if (!dst)
		return (NULL);
	dst[len_nbr] = '\0';
	return (generate_number(len_nbr, n, dst));
}
