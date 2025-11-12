/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexa_upper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:14:49 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 15:05:14 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	hexa_upper(int *ret, va_list args)
{
	char				*hexa;
	char				arr[12];
	int					i;
	unsigned int		m;

	hexa = "0123456789ABCDEF";
	m = va_arg (args, unsigned int);
	i = 0;
	if (m == 0)
	{
		*ret = *ret + ft_putchar_fd('0', 1);
		return ;
	}
	while (m)
	{
		arr[i] = hexa[m % 16];
		m = m / 16;
		i++;
	}
	while (i > 0)
		*ret = *ret + ft_putchar_fd(arr[--i], 1);
}
