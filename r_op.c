/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_op.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:21 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:21 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_psobject *obj)
{
	t_stack	*s;
	t_node	*n;

	s = obj->a;
	if (!s || s->size < 2)
		return ;
	n = detach_top(s);
	attach_bottom(s, n);
	obj->op_count[RA]++;
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_psobject *obj)
{
	t_stack	*s;
	t_node	*n;

	s = obj->b;
	if (!s || s->size < 2)
		return ;
	n = detach_top(s);
	attach_bottom(s, n);
	obj->op_count[RB]++;
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_psobject *obj)
{
	if (!obj)
		return ;
	ra(obj);
	rb(obj);
	obj->op_count[RR]++;
	ft_putstr_fd("rr\n", 1);
}