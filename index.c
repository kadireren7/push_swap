/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:55:09 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:44 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(t_stack *a)
{
	t_stack	*other;
	t_stack	*node;
	int		index;

	node = a;
	while (node)
	{
		index = 0;
		other = a;
		while (other)
		{
			if (other->value < node->value)
				index++;
			other = other->next;
		}
		node->index = index;
		node = node->next;
	}
}
