#include "push_swap.h"

static void	read_flags(int argc, char **argv, int *mode, int *bench)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ps_equal(argv[i], "--simple"))
			*mode = 1;
		else if (ps_equal(argv[i], "--medium"))
			*mode = 2;
		else if (ps_equal(argv[i], "--complex"))
			*mode = 3;
		else if (ps_equal(argv[i], "--adaptive"))
			*mode = 0;
		else if (ps_equal(argv[i], "--bench"))
			*bench = 1;
		i++;
	}
}

static void	run_sort(t_stack **a, t_stack **b, int mode, double disorder)
{
	if (mode == 1)
		sort_simple(a, b);
	else if (mode == 2)
		sort_medium(a, b);
	else if (mode == 3)
		sort_complex(a, b);
	else
		sort_adaptive(a, b, disorder);
}

static int	execute(int argc, char **argv, int mode, int bench)
{
	t_stack	*a;
	t_stack	*b;
	double	disorder;

	a = NULL;
	b = NULL;
	if (!parse_arguments(argc, argv, &a))
	{
		write(2, "Error\n", 6);
		stack_free(&a);
		return (1);
	}
	disorder = compute_disorder(a);
	assign_indices(a);
	run_sort(&a, &b, mode, disorder);
	if (bench)
		benchmark_report(mode, disorder);
	stack_free(&a);
	stack_free(&b);
	return (0);
}

int	main(int argc, char **argv)
{
	int	mode;
	int	bench;

	if (argc == 1)
		return (0);
	mode = 0;
	bench = 0;
	read_flags(argc, argv, &mode, &bench);
	return (execute(argc, argv, mode, bench));
}
