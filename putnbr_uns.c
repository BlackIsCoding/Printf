/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putnbr_uns.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:58:51 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/09 18:35:19 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	putnbrr_uns(unsigned int a, int *ret)
{
	if (a > 9)
	{
		putnbrr_uns(a / 10, ret);
		putnbrr_uns(a % 10, ret);
	}
	else
		*ret += ft_putchar_fd(a + 48, 1);
}
