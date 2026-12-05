/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:02:59 by marvin            #+#    #+#             */
/*   Updated: 2026/11/26 19:02:59 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libstack.h"

void	attach_top(t_stack *s, t_node *n)
{
	n->prev = NULL;
	n->next = s->top;
	if (s->top)
		s->top->prev = n;
	else
		s->bottom = n;
	s->top = n;
	s->size++;
}

void	attach_bottom(t_stack *s, t_node *n)
{
	n->next = NULL;
	n->prev = s->bottom;
	if (s->bottom)
		s->bottom->next = n;
	else
		s->top = n;
	s->bottom = n;
	s->size++;
}

t_node	*detach_top(t_stack *s)
{
	t_node	*n;

	n = s->top;
	if (!n)
		return (NULL);
	s->top = n->next;
	if (s->top)
		s->top->prev = NULL;
	else
		s->bottom = NULL;
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	return (n);
}

t_node	*detach_bottom(t_stack *s)
{
	t_node	*n;

	n = s->bottom;
	if (!n)
		return (NULL);
	s->bottom = n->prev;
	if (s->bottom)
		s->bottom->next = NULL;
	else
		s->top = NULL;
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	return (n);
}