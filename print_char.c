/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:13:21 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 15:04:11 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	print_char(const char *s, int *i, va_list args, int *ret)
{
	int	x;

	if (s[*i] == '%' && s[*i + 1] == 'c')
	{
		x = va_arg (args, int);
		*ret = *ret + ft_putchar_fd(x, 1);
	}
}
