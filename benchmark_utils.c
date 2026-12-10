/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:22:05 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_putstr(const char *s)
{
	while (*s)
		write(2, s++, 1);
}

void	bench_putnbr(long n)
{
	char	c;

	if (n >= 10)
		bench_putnbr(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

void	bench_percent(double disorder)
{
	long	hundredths;

	hundredths = (long)(disorder * 10000.0 + 0.5);
	bench_putnbr(hundredths / 100);
	write(2, ".", 1);
	if (hundredths % 100 < 10)
		write(2, "0", 1);
	bench_putnbr(hundredths % 100);
	bench_putstr("%\n");
}
