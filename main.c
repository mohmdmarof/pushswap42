/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 20:14:49 by marvin            #+#    #+#             */
/*   Updated: 2026/11/09 20:14:49 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_algtype	run(t_psobject *obj, t_algtype strat)
{
	if (strat == SIMPLE)
		simple_strategy(obj);
	else if (strat == MEDIUM)
		medium_strategy(obj);
	else if (strat == COMPLEX)
		complex_strategy(obj);
	else
		return (adaptive_strategy(obj));
	return (strat);
}

static void	free_input(t_int_arry *in)
{
	free(in->arr);
	free(in);
}

int	main(int argc, char **argv)
{
	t_int_arry	*in;
	t_psobject	*obj;
	t_algtype	used;

	if (argc < 2)
		return (0);
	in = parse_args(argv + 1);
	if (!in)
		return (1);
	if (in->size == 0)
		return (free_input(in), 0);
	if (in->strat == NONE)
		in->strat = ADAPTIVE;
	obj = psobject_init(in);
	if (!obj)
		return (free_input(in), write(2, "Error\n", 6), 1);
	compute_disorder(obj);
	used = run(obj, in->strat);
	if (in->bench)
		print_bench(obj, in->strat, used);
	psobject_free(obj);
	free_input(in);
	return (0);
}
