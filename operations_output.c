/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_output.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:45 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	*operation_counts(void)
{
	static long	counts[11];

	return (counts);
}

long	ps_count(int op)
{
	long	*counts;
	int		i;
	long	total;

	counts = operation_counts();
	if (op >= 0 && op < 11)
		return (counts[op]);
	i = 0;
	total = 0;
	while (i < 11)
		total += counts[i++];
	return (total);
}

void	ps_emit(int op)
{
	static const char	*names[11] = {
		"sa\n", "sb\n", "ss\n", "pa\n", "pb\n", "ra\n",
		"rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	int				len;

	if (op < 0 || op >= 11)
		return ;
	operation_counts()[op]++;
	len = 3;
	if (op >= 8)
		len = 4;
	write(1, names[op], len);
}
