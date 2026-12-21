/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libstack.h"

int	stack_swap(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || s->size < 2)
		return (0);
	first = detach_top(s);
	second = detach_top(s);
	attach_top(s, first);
	attach_top(s, second);
	return (1);
}

int	stack_rotate(t_stack *s)
{
	if (!s || s->size < 2)
		return (0);
	attach_bottom(s, detach_top(s));
	return (1);
}

int	stack_rrotate(t_stack *s)
{
	if (!s || s->size < 2)
		return (0);
	attach_top(s, detach_bottom(s));
	return (1);
}

int	stack_push(t_stack *from, t_stack *to)
{
	if (!from || !to || !from->top)
		return (0);
	attach_top(to, detach_top(from));
	return (1);
}
