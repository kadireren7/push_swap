/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint <kaaltint@student.42istanbul.com.tr>+#+  +:+     +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/12/10 16:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_digits(const char *s, int i, int len, long *num)
{
	while (i < len && s[i] >= '0' && s[i] <= '9')
	{
		if (*num > (2147483648L - (s[i] - '0')) / 10)
			return (0);
		*num = *num * 10 + s[i] - '0';
		i++;
	}
	return (i == len);
}

int	parse_number(const char *s, int len, int *out)
{
	long	num;
	int		i;
	int		sign;

	i = 0;
	sign = 1;
	num = 0;
	if (i < len && (s[i] == '-' || s[i] == '+'))
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (i == len || !parse_digits(s, i, len, &num))
		return (0);
	if (sign == 1 && num > 2147483647L)
		return (0);
	*out = (int)(num * sign);
	return (1);
}

int	has_duplicate(t_stack *a, int value)
{
	while (a)
	{
		if (a->value == value)
			return (1);
		a = a->next;
	}
	return (0);
}

int	ps_equal(const char *a, const char *b)
{
	int	i;

	i = 0;
	while (a[i] && b[i] && a[i] == b[i])
		i++;
	return (a[i] == b[i]);
}
