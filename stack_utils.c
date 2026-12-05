/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:35:38 by marvin            #+#    #+#             */
/*   Updated: 2026/11/21 11:35:38 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_init(void)
{
	t_stack	*new;

	new = (t_stack *) malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->bottom = NULL;
	new->top = NULL;
	new->size = 0;

	return (new);
}

void	stack_free(t_stack *stack)
{
	t_node *n;

	if (!stack)
		return ;
	while (stack->size)
	{
		n = detach_top(stack);
		free(n);
	}
	free(stack);
}

void	assign_ranks(t_stack *s)
{
	t_node	*current;
	t_node	*tmp;
	int		count;

	if (!s || !s->top)
		return ;
	current = s->top;
	while (current)
	{
		tmp = s->top;
		count = 0;
		while (tmp)
		{
			if (tmp->value < current->value)
				count++;
			tmp = tmp->next;
		}
		current->rank = count;
		current = current->next;
	}
}

int	is_sorted(t_stack *s)
{
	t_node	*n;

	if (!s)
		return (0);
	n = s->top;
	while (n && n->next)
	{
		if (n->value > n->next->value)
			return (0);
		n = n->next;
	}
	return (1);
}