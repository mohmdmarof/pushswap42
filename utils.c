/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:12:10 by marvin            #+#    #+#             */
/*   Updated: 2026/11/19 20:12:10 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

t_algtype	strat_type(char *str)
{
	if (str)
	{
		if (!ft_strcmp(str, "--simple"))
			return (simple);
		if (!ft_strcmp(str, "--medium"))
			return (medium);
		if (!ft_strcmp(str, "--complex"))
			return (complex);
		if (!ft_strcmp(str, "--adaptive"))
			return (adaptive);
	}
	return (Error);
}

long long	ft_atoll(const char *str)
{
	long long	result;
	int			sign;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if (result > OVERFLOW_GUARD)
			return (sign * (OVERFLOW_GUARD + 1));
		str++;
	}
	return (result * sign);
}

int	is_int(const char *str)
{
	int	i;
	int	digits;

	if (!str)
		return (0);
	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!ft_isdigit(str[i]))
		return (0);
	while (str[i] == '0' && ft_isdigit(str[i + 1]))
		i++;
	digits = 0;
	while (ft_isdigit(str[i + digits]))
		digits++;
	if (str[i + digits] != '\0')
		return (0);
	return (digits <= 10);
}

int	ft_sqrt(int n)
{
	int	s;

	if (n <= 0)
		return (0);
	s = 1;
	while ((s + 1) * (s + 1) <= n)
		s++;
	return (s);
}
