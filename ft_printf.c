/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 14:33:32 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/08 14:58:58 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

static void	handle_numeric_string(const char *s, int *i, va_list args, int *ret)
{
	if (s[*i + 1] == 'c')
		*ret += ft_putchar_fd(va_arg(args, int), 1);
	else if (s[*i + 1] == 'd' || s[*i + 1] == 'i')
		*ret += ft_putnbr_fd(va_arg(args, int), 1);
	else if (s[*i + 1] == 's')
		print_str(s, i, args, ret);
	else if (s[*i + 1] == 'u')
		putnbrr_uns(va_arg(args, unsigned int), ret);
	else if (s[*i + 1] == 'p')
		print_address(args, ret);
	(*i)++;
}

static void	handle_special(const char *s, int *i, va_list args, int *ret)
{
	if (s[*i + 1] == 'x')
		hexa_lower(ret, args);
	else if (s[*i + 1] == 'X')
		hexa_upper(ret, args);
	else if (s[*i + 1] == '%')
		print_percent_unsigned(s, i, ret);
	else if (s[*i + 1] && s[*i + 1] != 'c'
		&& s[*i + 1] != 'd' && s[*i + 1] != 'i'
		&& s[*i + 1] != 's' && s[*i + 1] != 'x' && s[*i + 1] != 'X'
		&& s[*i + 1] != 'u' && s[*i + 1] != 'p' && s[*i + 1] != '%')
		*ret += ft_putchar_fd('%', 1);
	(*i)++;
}

static void	handle_format(const char *s, int *i, va_list args, int *ret)
{
	if (s[*i + 1] == 'c' || s[*i + 1] == 'd' || s[*i + 1] == 'i'
		|| s[*i + 1] == 's' || s[*i + 1] == 'u' || s[*i + 1] == 'p')
		handle_numeric_string(s, i, args, ret);
	else
		handle_special(s, i, args, ret);
}

int	ft_printf(const char *s, ...)
{
	int	nums;
	int	ret;
	int	i;

	va_list (args);
	i = 0;
	if (!s)
	{
		va_end(args);
		return (-1);
	}
	nums = ft_strlen(s);
	va_start(args, s);
	ret = 0;
	while (i < nums)
	{
		if (s[i] == '%')
			handle_format(s, &i, args, &ret);
		else if (s[i] != '%')
			ret += ft_putchar_fd(s[i], 1);
		i++;
	}
	va_end(args);
	return (ret);
}
