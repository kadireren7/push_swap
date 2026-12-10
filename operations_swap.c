/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint <kaaltint@student.42istanbul.com.tr>+#+  +:+     +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack **stack)
{
	int	temp;

	if (!*stack || !(*stack)->next)
		return (0);
	temp = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = temp;
	temp = (*stack)->index;
	(*stack)->index = (*stack)->next->index;
	(*stack)->next->index = temp;
	return (1);
}

void	sa(t_stack **a)
{
	if (swap(a))
		ps_emit(0);
}

void	sb(t_stack **b)
{
	if (swap(b))
		ps_emit(1);
}

void	ss(t_stack **a, t_stack **b)
{
	int	changed;

	changed = swap(a);
	changed += swap(b);
	if (changed)
		ps_emit(2);
}
