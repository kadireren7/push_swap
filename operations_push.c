/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:46 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(t_stack **src, t_stack **dest)
{
	t_stack	*temp;

	if (!*src)
		return (0);
	temp = *src;
	*src = temp->next;
	temp->next = *dest;
	*dest = temp;
	return (1);
}

void	pa(t_stack **a, t_stack **b)
{
	if (push(b, a))
		ps_emit(3);
}

void	pb(t_stack **a, t_stack **b)
{
	if (push(a, b))
		ps_emit(4);
}
