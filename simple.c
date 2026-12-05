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

static void	sort_select(t_psobject *obj)
{
	int		index;
    int		pos;
	t_stack	*a;

	a = obj->a;
    while (a->top && a->size > 1)
    {
		index = -1;
		pos = get_min(a);
		if (pos <= (a->size / 2))
		{
			while (++index < pos)
				ra(obj);
			pb(obj);
		}
		else
		{
			while (++index < a->size - pos)
				rra(obj);
			pb(obj);
		}
    }
	while (obj->b->top)
		pa(obj);
}

void	simple_strategy(t_psobject *obj)
{
	t_stack	*a;
	
	a = obj->a;
	if (!a)
		return ;
	if (is_sorted(a))
		return ;
	sort_select(obj);
}
