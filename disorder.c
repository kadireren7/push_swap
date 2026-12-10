#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_stack	*next;
	double	mistakes;
	double	total;

	mistakes = 0;
	total = 0;
	while (a)
	{
		next = a->next;
		while (next)
		{
			total++;
			if (a->value > next->value)
				mistakes++;
			next = next->next;
		}
		a = a->next;
	}
	if (!total)
		return (0);
	return (mistakes / total);
}
