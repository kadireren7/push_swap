/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint <kaaltint@student.42istanbul.com.tr>+#+  +:+     +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bench_strategy(int mode, double disorder)
{
	if (mode == 0)
	{
		bench_putstr("adaptive -> ");
		if (disorder < 0.2)
			mode = 1;
		else if (disorder < 0.5)
			mode = 2;
		else
			mode = 3;
	}
	if (mode == 1)
		bench_putstr("simple O(n^2)\n");
	else if (mode == 2)
		bench_putstr("medium O(n*sqrt(n))\n");
	else
		bench_putstr("complex O(n*log(n))\n");
}

static void	bench_operations(void)
{
	static const char	*names[11] = {
		"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr",
		"rra", "rrb", "rrr"};
	int				i;

	i = 0;
	while (i < 11)
	{
		bench_putstr("[bench] ");
		bench_putstr(names[i]);
		bench_putstr(": ");
		bench_putnbr(ps_count(i));
		bench_putstr("\n");
		i++;
	}
}

void	benchmark_report(int mode, double disorder)
{
	bench_putstr("[bench] disorder: ");
	bench_percent(disorder);
	bench_putstr("[bench] strategy: ");
	bench_strategy(mode, disorder);
	bench_putstr("[bench] total: ");
	bench_putnbr(ps_count(-1));
	bench_putstr("\n");
	bench_operations();
}
