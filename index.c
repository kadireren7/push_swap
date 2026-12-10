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
