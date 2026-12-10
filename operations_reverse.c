/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint <kaaltint@student.42istanbul.com.tr>+#+  +:+     +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack **stack)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*stack || !(*stack)->next)
		return (0);
	prev = *stack;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_stack **a)
{
	if (reverse_rotate(a))
		ps_emit(8);
}

void	rrb(t_stack **b)
{
	if (reverse_rotate(b))
		ps_emit(9);
}

void	rrr(t_stack **a, t_stack **b)
{
	int	changed;

	changed = reverse_rotate(a);
	changed += reverse_rotate(b);
	if (changed)
		ps_emit(10);
}
