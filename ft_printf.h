/* ************************************************************************** */
/*	  	                                                                      */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elben-id <elben-id@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 09:59:20 by elben-id          #+#    #+#             */
/*   Updated: 2024/12/04 20:51:47 by elben-id         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		ft_putstr_fd(char *s, int fd);
int		ft_printf(const char *str, ...);
int		ft_print_nb(int n, int fd);
int		ft_putchar_fd(char c, int fd);
int		ft_putnbr_lowhex(unsigned int n, int *count);
int		ft_putnbr_upphex(unsigned int n, int *count);
int		ft_print_pointr(unsigned long n);
int		ft_print_nb2(unsigned int n, int fd);
char	*ft_itoa(int num);

#endif