/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_dici_inti.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:10:44 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 15:03:46 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	print_dici_inti(const char *s, int *i, va_list args, int *ret)
{
	int	k;

	if (s[*i] == '%' && (s[*i + 1] == 'd' || s[*i + 1] == 'i'))
	{
		k = va_arg (args, int);
		*ret = *ret + ft_putnbr_fd(k, 1);
	}
}
