/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/11 15:05:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack **a, t_stack **b, double disorder)
{
	if (disorder < 0.2)
	{
		if (stack_size(*a) <= 100)
			sort_simple(a, b);
		else
			sort_complex(a, b);
	}
	else if (disorder < 0.5)
		sort_medium(a, b);
	else
		sort_complex(a, b);
}
