/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:21:14 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/03 00:21:16 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_stack	*current;
	t_stack	*next;
	double	mistakes;
	double	total;

	mistakes = 0;
	total = 0;
	current = a;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total++;
			if (current->value > next->value)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	if (total == 0)
		return (0);
	return (mistakes / total);
}
