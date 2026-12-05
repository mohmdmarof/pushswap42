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

int	main(int argc, char **argv)
{
	t_int_arry	*arr;
	t_psobject	*obj;

	if (argc < 2)
		return (0);
	arr = parse_args(argv + 1);
	if (!arr)
		return (1);
	obj = psobject_init(arr);
	free(arr->arr);
	free(arr);
	if (!obj)
		return (1);
	//simple_strategy(obj);
    medium_strategy(obj);
	psobject_free(obj);
	return (0);
}