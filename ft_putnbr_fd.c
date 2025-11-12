/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 14:15:22 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 14:21:47 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "printf.h"

static int	help(int *n, int fd)
{
	if (*n < 0)
	{
		write(fd, "-", 1);
		*n = -(*n);
		return (1);
	}
	return (0);
}

int	ft_putnbr_fd(int n, int fd)
{
	int		track;
	char	c;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return (11);
	}
	track = help(&n, fd);
	if (n >= 10)
		track += ft_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	ft_putchar_fd(c, fd);
	track++;
	return (track);
}
