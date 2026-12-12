/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etaskin <etaskin@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/12 13:37:42 by etaskin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
t_stack				*stack_new(int value);
t_stack				*stack_last(t_stack *stack);
void				stack_add_back(t_stack **stack, t_stack *new);
int					stack_size(t_stack *stack);
void				stack_free(t_stack **stack);
void				sort_simple(t_stack **a, t_stack **b);
void				sort_medium(t_stack **a, t_stack **b);
double				compute_disorder(t_stack *a);
void				assign_indices(t_stack *a);
int					parse_number(const char *s, int len, int *out);
int					has_duplicate(t_stack *a, int value);
int					ps_equal(const char *a, const char *b);
int					is_option(const char *s);
int					parse_arguments(int argc, char **argv, t_stack **a);
void				sort_complex(t_stack **a, t_stack **b);
void				sort_adaptive(t_stack **a, t_stack **b, double disorder);
void				benchmark_report(int mode, double disorder);
void				ps_emit(int op);
long				ps_count(int op);
void				bench_putstr(const char *s);
void				bench_putnbr(long n);
void				bench_percent(double disorder);

#endif
