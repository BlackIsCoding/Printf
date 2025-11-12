/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akoudri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 08:57:20 by akoudri           #+#    #+#             */
/*   Updated: 2025/11/09 18:37:14 by akoudri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>

void		print_dici_inti(const char *s, int *i, va_list args, int *ret);
void		print_str(const char *s, int *i, va_list args, int *ret);
void		print_hex(const char *s, int *i, va_list args, int *ret);
void		hexa_lower(int *ret, va_list args);
void		hexa_upper(int *ret, va_list args);
void		print_percent_unsigned(const char *s, int *i, int *ret);
size_t		ft_strlen(const char *s);
int			ft_putchar_fd(char c, int fd);
void		ft_putstr_fd(char *s, int fd);
int			ft_putnbr_fd(int n, int fd);
void		putnbrr_uns(unsigned int a, int *ret);
int			ft_printf(const char *s, ...);
void		print_char(const char *s, int *i, va_list args, int *ret);
void		print_address(va_list args, int *ret);

#endif
