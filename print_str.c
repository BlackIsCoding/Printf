/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:00:39 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 15:01:47 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	print_str(const char *s, int *i, va_list args, int *ret)
{
	char	*ptr;

	if (s[*i] == '%' && s[*i + 1] == 's')
	{
		ptr = va_arg(args, char *);
		if (ptr == NULL)
		{
			ft_putstr_fd("(null)", 1);
			*ret = *ret + 6;
		}
		else
		{
			ft_putstr_fd(ptr, 1);
			*ret = *ret + ft_strlen(ptr);
		}
	}
}
