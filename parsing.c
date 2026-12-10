/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:57 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	append_number(t_stack **a, const char *s, int len)
{
	int		value;
	t_stack	*node;

	if (!parse_number(s, len, &value) || has_duplicate(*a, value))
		return (0);
	node = stack_new(value);
	if (!node)
		return (0);
	stack_add_back(a, node);
	return (1);
}

static int	parse_words(t_stack **a, const char *s)
{
	int	i;
	int	start;
	int	found;

	i = 0;
	found = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && !is_space(s[i]))
			i++;
		if (!append_number(a, s + start, i - start))
			return (0);
		found = 1;
	}
	return (found);
}

int	is_option(const char *s)
{
	return (ps_equal(s, "--simple") || ps_equal(s, "--medium")
		|| ps_equal(s, "--complex") || ps_equal(s, "--adaptive")
		|| ps_equal(s, "--bench"));
}

int	parse_arguments(int argc, char **argv, t_stack **a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (is_option(argv[i]))
		{
			i++;
			continue ;
		}
		if (!parse_words(a, argv[i]))
			return (0);
		i++;
	}
	return (1);
}
