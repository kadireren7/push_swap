/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 00:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:59 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunk_size(int size)
{
	int	chunk;

	chunk = 1;
	while (chunk < size / chunk)
		chunk++;
	return (chunk);
}

static void	push_chunks(t_stack **a, t_stack **b, int size, int chunk)
{
	int	start;
	int	end;
	int	count;

	start = 0;
	while (start < size)
	{
		end = start + chunk;
		if (end > size)
			end = size;
		count = end - start;
		while (count > 0)
		{
			if ((*a)->index >= start && (*a)->index < end)
			{
				pb(a, b);
				count--;
			}
			else
				ra(a);
		}
		start = end;
	}
}

static int	max_position(t_stack *b, int count)
{
	int	max;
	int	pos;
	int	i;

	max = -1;
	pos = 0;
	i = 0;
	while (b && i < count)
	{
		if (b->index > max)
		{
			max = b->index;
			pos = i;
		}
		b = b->next;
		i++;
	}
	return (pos);
}

static void	pull_chunk(t_stack **a, t_stack **b, int count)
{
	int	pos;
	int	turns;

	while (count > 0)
	{
		pos = max_position(*b, count);
		turns = pos;
		while (turns-- > 0)
			rb(b);
		pa(a, b);
		while (pos-- > 0)
			rrb(b);
		count--;
	}
}

void	sort_medium(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk;
	int	end;
	int	start;

	if (!a || !b || !*a)
		return ;
	size = stack_size(*a);
	chunk = chunk_size(size);
	push_chunks(a, b, size, chunk);
	end = size;
	while (end > 0)
	{
		start = ((end - 1) / chunk) * chunk;
		pull_chunk(a, b, end - start);
		end = start;
	}
}
