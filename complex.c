/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:22:12 by marvin            #+#    #+#             */
/*   Updated: 2026/12/11 18:22:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	Count_Bits(int n)
{
	int	bits;

	bits = 0;
	while ((n >> bits) != 0)
		bits++;
	return (bits);
}

static void	sort(t_psobject *obj, int num_iter)
{
	int		i;
	int		n;
	int		size;

	i = 0;
	size = obj->a->size;
	while (i < num_iter)
	{
		n = 0;
		while (n < size)
		{
			if ((obj->a->top->rank >> i) & 1)
				ra(obj);
			else
				pb(obj);
			n++;
		}
		while (obj->b->top)
			pa(obj);
		i++;
	}
}

static void	redix(t_psobject *obj)
{
	int		bits;
	t_stack *a;
	
	if (obj)
	{
		if (!obj->a)
			return ;
		a = obj->a;
		bits = Count_Bits(a->size - 1);
		sort(obj, bits);
	}
}

void	complex_strategy(t_psobject *obj)
{
	if (obj && obj->a)
	{
		if (obj->a->size == 1)
			return ;
		if (is_sorted(obj->a))
			return ;
		assign_ranks(obj->a);
		redix(obj);
	}
}