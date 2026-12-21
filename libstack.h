/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libstack.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 13:34:25 by marvin            #+#    #+#             */
/*   Updated: 2026/11/21 13:34:25 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBSTACK_H
# define LIBSTACK_H
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

t_node	*node_new(int value);
t_stack	*stack_init(void);
void	stack_free(t_stack *s);
void	attach_top(t_stack *s, t_node *n);
void	attach_bottom(t_stack *s, t_node *n);
t_node	*detach_top(t_stack *s);
t_node	*detach_bottom(t_stack *s);
int		get_max(t_stack *s);
int		get_min(t_stack *s);
int		get_rank_pos(t_stack *a, int rank);
void	assign_ranks(t_stack *s);
int		get_min_rank(t_stack *b);
int		get_max_rank(t_stack *b);
int		stack_swap(t_stack *s);
int		stack_rotate(t_stack *s);
int		stack_rrotate(t_stack *s);
int		stack_push(t_stack *from, t_stack *to);

#endif
