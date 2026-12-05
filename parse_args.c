/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 20:15:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/09 20:15:51 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned	array_size(char **str)
{
	int			i;
	unsigned	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (is_int(str[i]))
			count++;
		i++;
	}
	return (count);
}

static int	is_repeated(int *arr_int, int num, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (arr_int[i] == num)
			return (1);
		i++;
	}
	return (0);
}

static int	fill(int *arr, char **args)
{
	size_t		i;
	size_t		j;
	long long	num;

	i = 0;
	j = 0;
	while (args[i])
	{
		if (!is_int(args[i]) && !strat_type(args[i]))
			return (0);
		if (is_int(args[i]))
		{
			num = ft_atoll(args[i]);
			if (num > INT32_MAX || INT32_MIN > num)
				return (0);
			if (is_repeated(arr, num, j))
				return (0);
			arr[j++] = num;
		}
		i++;
	}
	return (1);
}

t_int_arry	*parse_args(char **args)
{
	t_int_arry	*arr;
	unsigned	arr_num;

	arr_num = array_size(args);
	if (!arr_num)
		return (NULL);
	arr = (t_int_arry *) malloc(sizeof(t_int_arry));
	if (!arr)
		return (NULL);
	arr->arr = (int *) malloc(sizeof(int) * arr_num);
	if (!arr->arr)
	{
		free(arr);
		return (NULL);
	}
	arr->size = arr_num;
	if (!fill(arr->arr, args))
	{
		write(2, "Error\n", 6);
		free(arr->arr);
		free(arr);
		return (NULL);
	}
	return (arr);
}
