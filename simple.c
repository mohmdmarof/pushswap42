/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 05:20:09 by marvin            #+#    #+#             */
/*   Updated: 2026/11/27 05:20:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* sorts a stack a of 2 or 3 elements in at most 2 operations */
void	sort_three(t_psobject *obj)
{
	int		max_pos;
	t_stack	*a;

	a = obj->a;
	if (a->size == 3)
	{
		max_pos = get_max(a);
		if (max_pos == 0)
			ra(obj);
		else if (max_pos == 1)
			rra(obj);
	}
	if (a->size >= 2 && a->top->value > a->top->next->value)
		sa(obj);
}

static void	min_to_top(t_psobject *obj, int pos)
{
	int		index;
	t_stack	*a;

	a = obj->a;
	index = -1;
	if (pos <= (a->size / 2))
	{
		while (++index < pos)
			ra(obj);
	}
	else
	{
		while (++index < a->size - pos)
			rra(obj);
	}
}

/*
** Selection sort: bring the minimum of a to the top and push it to b,
** until a is sorted or only 3 elements are left (sorted directly).
** Then push everything back. Each element costs at most n/2 rotations,
** so the whole sort is O(n^2) operations.
*/
static void	sort_select(t_psobject *obj)
{
	t_stack	*a;

	a = obj->a;
	while (a->size > 3 && !is_sorted(a))
	{
		min_to_top(obj, get_min(a));
		pb(obj);
	}
	sort_three(obj);
	while (obj->b->top)
		pa(obj);
}

void	simple_strategy(t_psobject *obj)
{
	if (!obj || !obj->a)
		return ;
	if (is_sorted(obj->a))
		return ;
	sort_select(obj);
}
