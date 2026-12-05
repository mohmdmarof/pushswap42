/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_op.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_psobject *obj)
{
	t_stack	*s;
	t_node	*first;
	t_node	*second;

	s = obj->a;
	if (!s || s->size < 2)
		return ;
	first = detach_top(s);
	second = detach_top(s);
	attach_top(s, first);
	attach_top(s, second);
	obj->op_count[SA]++;
	ft_putstr_fd("sa\n", 1);	
}

void	sb(t_psobject *obj)
{
	t_stack	*s;
	t_node	*first;
	t_node	*second;

	s = obj->b;
	if (!s || s->size < 2)
		return ;
	first = detach_top(s);
	second = detach_top(s);
	attach_top(s, first);
	attach_top(s, second);
	obj->op_count[SB]++;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_psobject *obj)
{
	if (obj)
	{
		sa(obj);
		sb(obj);
		obj->op_count[SS]++;
		ft_putstr_fd("ss\n", 1);
	}
}