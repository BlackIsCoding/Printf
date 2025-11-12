/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_adress.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 14:26:55 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 14:28:12 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

static void	print_adress_help(int *ret, void *addr, char *store, char *hex)
{
	int			k;
	uintptr_t	adress;

	k = 0;
	hex = "0123456789abcdef";
	write(1, "0x", 2);
	*ret = *ret + 2;
	adress = (uintptr_t)addr;
	if (adress == 0)
	{
		*ret = *ret + ft_putchar_fd('0', 1);
		return ;
	}
	while (adress)
	{
		store[k++] = hex[adress % 16];
		adress = adress / 16;
	}
	while (k > 0)
		*ret = *ret + ft_putchar_fd(store[--k], 1);
}

void	print_address(va_list args, int *ret)
{
	void	*addr;
	char	*hex;
	char	store[16];

	hex = "0123456789abcdef";
	addr = va_arg(args, void *);
	if (addr == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		*ret = *ret + 5;
	}
	else
		print_adress_help(ret, addr, store, hex);
}
