/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:28:45 by marvin            #+#    #+#             */
/*   Updated: 2026/11/30 10:28:45 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move(t_psobject *obj, int pos)
{
	int		index;
	t_stack	*s;

	index = 0;
	s = obj->a;
	if (pos <= (s->size / 2))
	{
		while (index < pos)
		{
			ra(obj);
			index++;
		}
	}
	else
	{
		while (index < s->size - pos)
		{
			rra(obj);
			index++;
		}
	}
	pb(obj);
}

static int	chunk(t_psobject *obj)
{
	int		limit;
	int		s;
	int		pos;
	t_stack	*tmp;

	if (!obj || !obj->a || !obj->a->top)
		return (0);
	tmp = obj->a;
	s = ft_sqrt(tmp->size);
	limit = ft_sqrt(tmp->size);
	while (tmp->top)
	{
		pos = get_rank_pos(tmp, limit);
		if (pos > -1)
		{
			move(obj, pos);
		}
		else
			limit += s;
	}
	return (1);
}

static void	pull(t_psobject *obj)
{
	int		index;
	int		max_pos;
	t_stack	*b;

	if (!obj || !obj->b)
		return ;
	b = obj->b;
	while (b->top)
	{
		index = -1;
		max_pos = get_max_rank(b);
		if (max_pos <= (b->size / 2))
		{
			while (++index < max_pos)
				rb(obj);
		}
		else
		{
			while (++index < b->size - max_pos)
				rrb(obj);
		}
		pa(obj);
	}
}

void	medium_strategy(t_psobject *obj)
{
	if (!obj || !obj->a)
		return ;
	if (is_sorted(obj->a))
		return ;
	assign_ranks(obj->a);
	chunk(obj);
	pull(obj);
}