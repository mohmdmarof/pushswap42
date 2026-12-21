/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:07:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/24 10:07:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	words_in(char *s)
{
	long	count;
	int		i;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == ' ')
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != ' ')
			i++;
	}
	return (count);
}

/* total number of tokens, or -1 if an argument is empty ("" or "   ") */
long	count_tokens(char **args)
{
	long	total;
	long	words;
	int		i;

	total = 0;
	i = 0;
	while (args[i])
	{
		words = words_in(args[i]);
		if (words == 0)
			return (-1);
		total += words;
		i++;
	}
	return (total);
}

void	free_tokens(char **tokens)
{
	int	i;

	i = 0;
	while (tokens[i])
		free(tokens[i++]);
	free(tokens);
}
