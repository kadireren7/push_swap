#include "push_swap.h"

static int	max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

void	sort_complex(t_stack **a, t_stack **b)
{
	int	size;
	int	bits;
	int	bit;
	int	i;

	if (!a || !b || !*a)
		return ;
	size = stack_size(*a);
	bits = max_bits(size);
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i++ < size)
		{
			if (((*a)->index >> bit) & 1)
				ra(a);
			else
				pb(a, b);
		}
		while (*b)
			pa(a, b);
		bit++;
	}
}
