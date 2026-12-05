/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_query.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:02:03 by marvin            #+#    #+#             */
/*   Updated: 2026/11/28 14:02:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libstack.h"

int	get_min(t_stack *s)
{
	t_node	*n;
	int		pos;
	int		min_pos;
	int		min;

	if (!s || !s->top)
		return (-1);
	n = s->top;
	min = n->value;
	min_pos = 0;
	pos = 0;
	while (n)
	{
		if (n->value < min)
		{
			min = n->value;
			min_pos = pos;
		}
		n = n->next;
		pos++;
	}
	return (min_pos);
}

int	get_max(t_stack *s)
{
	t_node	*n;
	int		pos;
	int		max_pos;
	int		max;

	if (!s || !s->top)
		return (-1);
	n = s->top;
	max = n->value;
	max_pos = 0;
	pos = 0;
	while (n)
	{
		if (n->value > max)
		{
			max = n->value;
			max_pos = pos;
		}
		n = n->next;
		pos++;
	}
	return (max_pos);
}

int	get_rank_pos(t_stack *a, int rank)
{
	t_node	*n;
	int		pos;

	if (!a || !a->top)
		return (-1);
	pos = 0;
	n = a->top;
	while (n)
	{
		if (n->rank < rank)
			return (pos);
		n = n->next;
		pos++;
	}
	return (-1);
}

int	get_max_rank(t_stack *b)
{
	int		pos;
	t_node	*n;
	int		max;
	int		max_pos;

	if (!b || !b->top)	
		return (-1);
	n = b->top;
	pos = 0;
	max_pos = pos;
	max = n->rank;
	while (n)
	{
		if (n->rank > max)
		{
			max = n->rank;
			max_pos = pos;
		}
		n = n->next;
		pos++;
	}
	return (max_pos);
}
int	get_min_rank(t_stack *b)
{
	int		pos;
	t_node 	*n;
	int		min;
	int		min_pos;

	if (!b || !b->top)	
		return (-1);
	n = b->top;
	pos = 0;
	min_pos = pos;
	min = n->rank;
	while (n)
	{
		if (n->rank < min)
		{
			min = n->rank;
			min_pos = pos;
		}
		n = n->next;
		pos++;
	}
	return (min_pos);
}
