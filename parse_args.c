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

static int	add_number(t_int_arry *in, char *tok)
{
	long long	num;
	size_t		i;

	if (!is_int(tok))
		return (0);
	num = ft_atoll(tok);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	i = 0;
	while (i < in->size)
	{
		if (in->arr[i] == num)
			return (0);
		i++;
	}
	in->arr[in->size++] = (int)num;
	return (1);
}

/* a token is --bench, one strategy selector, or an integer */
static int	parse_token(t_int_arry *in, char *tok)
{
	t_algtype	type;

	if (!ft_strncmp(tok, "--bench", 8))
	{
		in->bench = 1;
		return (1);
	}
	type = strat_type(tok);
	if (type == NONE)
		return (add_number(in, tok));
	if (in->strat != NONE && in->strat != type)
		return (0);
	in->strat = type;
	return (1);
}

/* one argument may hold several space separated tokens: "3 2 1" */
static int	parse_one_arg(t_int_arry *in, char *arg)
{
	char	**tokens;
	int		i;
	int		ok;

	tokens = ft_split(arg, ' ');
	if (!tokens)
		return (0);
	ok = 1;
	i = 0;
	while (ok && tokens[i])
	{
		ok = parse_token(in, tokens[i]);
		i++;
	}
	free_tokens(tokens);
	return (ok);
}

static t_int_arry	*fail(t_int_arry *in)
{
	write(2, "Error\n", 6);
	if (in)
		free(in->arr);
	free(in);
	return (NULL);
}

/*
** Returns NULL (after printing Error) on any invalid input.
** A result with size 0 means only flags were given: nothing to sort.
*/
t_int_arry	*parse_args(char **args)
{
	t_int_arry	*in;
	long		max;
	int			i;

	max = count_tokens(args);
	if (max < 0)
		return (fail(NULL));
	in = (t_int_arry *)malloc(sizeof(t_int_arry));
	if (!in)
		return (fail(NULL));
	in->size = 0;
	in->strat = NONE;
	in->bench = 0;
	in->arr = (int *)malloc(sizeof(int) * (max + 1));
	if (!in->arr)
		return (fail(in));
	i = 0;
	while (args[i])
	{
		if (!parse_one_arg(in, args[i]))
			return (fail(in));
		i++;
	}
	return (in);
}
