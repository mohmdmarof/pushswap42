/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   psobj_util.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:12:52 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:12:52 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	arr_bzero(int arr[])
{
	int	index;

	index = 0;
	while(index < 11)
		arr[index++] = 0;
}

static t_psobject	*obj_init(void)
{
	t_psobject	*ret;

	ret = (t_psobject *) malloc(sizeof(t_psobject));
	if (!ret)
		return (NULL);
	ret->a = stack_init();
	if (!ret->a)
	{
		free(ret);
		return (NULL);
	}
	ret->b = stack_init();
	if (!ret->b)
	{
		stack_free(ret->a);
		free(ret);
		return (NULL);
	}
	arr_bzero(ret->op_count);
	ret->total = 0;
	return (ret);
}

void	psobject_free(t_psobject *obj)
{
	if (obj->a)
		stack_free(obj->a);
	if (obj->b)
		stack_free(obj->b);	
	free(obj);
}

t_psobject	*psobject_init(t_int_arry  *arr)
{
	size_t		index;
	t_psobject	*obj_ret;
	t_node		*n;

	obj_ret = obj_init();
	if (!obj_ret)
		return (NULL);
	index = 0;
	while (index < arr->size)
	{
		n = node_new(arr->arr[index]);
		if (!n)
		{
			psobject_free(obj_ret);
			return (NULL);
		}
		attach_bottom(obj_ret->a, n);
		index++;
	}
	return (obj_ret);
}
