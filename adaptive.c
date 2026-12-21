/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 05:20:09 by marvin            #+#    #+#             */
/*   Updated: 2026/11/27 05:20:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Picks a strategy from the disorder measured before any move:
**   disorder < 0.2       -> simple  O(n^2)
**   0.2 <= disorder < 0.5 -> medium  O(n*sqrt(n))
**   disorder >= 0.5      -> complex O(n log n)
** mistakes / pairs < 0.2 is tested as mistakes * 5 < pairs (no floats).
*/
static t_algtype	pick(t_psobject *c)
{
	if (c->mistakes * 5 < c->pairs)
		return (SIMPLE);
	if (c->mistakes * 2 < c->pairs)
		return (MEDIUM);
	return (COMPLEX);
}

t_algtype	adaptive_strategy(t_psobject *c)
{
	t_algtype	used;

	if (!c || !c->a)
		return (NONE);
	used = pick(c);
	if (used == SIMPLE)
		simple_strategy(c);
	else if (used == MEDIUM)
		medium_strategy(c);
	else
		complex_strategy(c);
	return (used);
}
