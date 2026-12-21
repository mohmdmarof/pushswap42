/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Counts every pair (i, j) with i above j in stack a, and how many of those
** pairs are in the wrong order. disorder = mistakes / pairs. Kept as two
** integers so that the adaptive thresholds can be compared exactly.
*/
void	compute_disorder(t_psobject *c)
{
	t_node	*i;
	t_node	*j;

	c->mistakes = 0;
	c->pairs = 0;
	i = c->a->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			c->pairs++;
			if (i->value > j->value)
				c->mistakes++;
			j = j->next;
		}
		i = i->next;
	}
}

static void	put_disorder(t_psobject *c)
{
	long long	hundredths;

	hundredths = 0;
	if (c->pairs > 0)
		hundredths = (c->mistakes * 20000 + c->pairs) / (2 * c->pairs);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putstr_fd(".", 2);
	if (hundredths % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(hundredths % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static char	*strat_name(t_algtype t)
{
	if (t == SIMPLE)
		return ("simple (O(n^2))");
	if (t == MEDIUM)
		return ("medium (O(n*sqrt(n)))");
	if (t == COMPLEX)
		return ("complex (O(n log n))");
	return ("adaptive");
}

static void	put_counts(t_psobject *c)
{
	int	op;

	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(c->total, 2);
	ft_putstr_fd("\n[bench]", 2);
	op = 0;
	while (op < OP_COUNT)
	{
		ft_putstr_fd(" ", 2);
		ft_putstr_fd(&OP_NAMES[op * 4], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(c->op_count[op], 2);
		op++;
	}
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_psobject *c, t_algtype chosen, t_algtype used)
{
	put_disorder(c);
	ft_putstr_fd("[bench] strategy: ", 2);
	if (chosen == ADAPTIVE)
		ft_putstr_fd("adaptive -> ", 2);
	ft_putstr_fd(strat_name(used), 2);
	ft_putstr_fd("\n", 2);
	put_counts(c);
}
