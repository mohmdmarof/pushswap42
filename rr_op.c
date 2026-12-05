/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:33:17 by marvin            #+#    #+#             */
/*   Updated: 2026/11/25 22:33:17 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_psobject *obj)
{
	t_stack	*s;
	t_node	*n;

	s = obj->a;
	if (!s || s->size < 2)
		return ;
	n = detach_bottom(s);
	attach_top(s, n);
	obj->op_count[RRA]++;
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_psobject *obj)
{
	t_stack	*s;
	t_node	*n;

	s = obj->b;
	if (!s || s->size < 2)
		return ;
	n = detach_bottom(s);
	attach_top(s, n);
	obj->op_count[RRB]++;
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_psobject *obj)
{
	if (obj)
	{
		rra(obj);
		rrb(obj);
		obj->op_count[RRR]++;
	}
}
