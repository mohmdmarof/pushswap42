/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_op.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:29 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:29 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_psobject *obj)
{
	t_stack	*s1;
	t_stack	*s2;
	t_node	*n;

	s1 = obj->b;
	if (!s1)
		return ;
	s2 = obj->a;
	n = detach_top(s1);
	attach_top(s2, n);
	obj->op_count[PA]++;
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_psobject *obj)
{
	t_stack	*s1;
	t_stack	*s2;
	t_node	*n;

	s1 = obj->a;
	if (!s1)
		return ;
	s2 = obj->b;
	n = detach_top(s1);
	attach_top(s2, n);
	obj->op_count[PB]++;
	ft_putstr_fd("pb\n", 1);
}