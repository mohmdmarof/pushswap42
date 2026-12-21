/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 20:14:38 by marvin            #+#    #+#             */
/*   Updated: 2026/11/09 20:14:38 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libstack.h"
# include "libft.h"

# define OVERFLOW_GUARD 2147483648LL
# define OP_COUNT 11
/* every name takes exactly 4 bytes, so the name of op i starts at i * 4 */
# define OP_NAMES "sa\0 sb\0 ss\0 pa\0 pb\0 ra\0 rb\0 rr\0 rra\0rrb\0rrr\0"

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_op;

typedef enum e_strategy
{
	NONE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_algtype;

typedef struct s_psobject
{
	t_stack		*a;
	t_stack		*b;
	int			op_count[OP_COUNT];
	int			total;
	long long	mistakes;
	long long	pairs;
}	t_psobject;

typedef struct s_int_array
{
	int			*arr;
	size_t		size;
	t_algtype	strat;
	int			bench;
}	t_int_arry;

void		do_op(t_psobject *c, t_op op);
void		sa(t_psobject *c);
void		sb(t_psobject *c);
void		ss(t_psobject *c);
void		ra(t_psobject *c);
void		rb(t_psobject *c);
void		rr(t_psobject *c);
void		rra(t_psobject *c);
void		rrb(t_psobject *c);
void		rrr(t_psobject *c);
void		pa(t_psobject *c);
void		pb(t_psobject *c);

void		simple_strategy(t_psobject *c);
void		medium_strategy(t_psobject *c);
void		complex_strategy(t_psobject *c);
t_algtype	adaptive_strategy(t_psobject *c);
void		sort_three(t_psobject *c);

void		compute_disorder(t_psobject *c);
void		print_bench(t_psobject *c, t_algtype chosen, t_algtype used);

t_int_arry	*parse_args(char **argv);
long		count_tokens(char **args);
void		free_tokens(char **tokens);
t_algtype	strat_type(char *p);
long long	ft_atoll(const char *p);
int			is_int(const char *p);
t_psobject	*psobject_init(t_int_arry *arr);
void		psobject_free(t_psobject *obj);
int			ft_sqrt(int n);
int			is_sorted(t_stack *s);

#endif
