/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_exec.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	apply_swaps_pushes(t_psobject *c, t_op op)
{
	int	done;

	done = 0;
	if (op == SA || op == SS)
		done |= stack_swap(c->a);
	if (op == SB || op == SS)
		done |= stack_swap(c->b);
	if (op == PA)
		done = stack_push(c->b, c->a);
	if (op == PB)
		done = stack_push(c->a, c->b);
	return (done);
}

static int	apply_rotations(t_psobject *c, t_op op)
{
	int	done;

	done = 0;
	if (op == RA || op == RR)
		done |= stack_rotate(c->a);
	if (op == RB || op == RR)
		done |= stack_rotate(c->b);
	if (op == RRA || op == RRR)
		done |= stack_rrotate(c->a);
	if (op == RRB || op == RRR)
		done |= stack_rrotate(c->b);
	return (done);
}

/*
** Applies one operation without printing anything first, so ss, rr and rrr
** are printed as a single line. An operation that changes nothing (pa with
** an empty b, ra with one element...) is neither printed nor counted.
*/
void	do_op(t_psobject *c, t_op op)
{
	int	done;

	if (!c)
		return ;
	if (op <= PB)
		done = apply_swaps_pushes(c, op);
	else
		done = apply_rotations(c, op);
	if (!done)
		return ;
	c->op_count[op]++;
	c->total++;
	ft_putstr_fd(&OP_NAMES[op * 4], 1);
	ft_putstr_fd("\n", 1);
}
