/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:05:00 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 15:03:26 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	print_hex(const char *s, int *i, va_list args, int *ret)
{
	if (s[*i] == '%' && (s[*i + 1] == 'x' || s[*i + 1] == 'X'))
	{
		if (s[*i + 1] == 'x')
		{
			hexa_lower(ret, args);
		}
		else if (s[*i + 1] == 'X')
		{
			hexa_upper(ret, args);
		}
	}
}
