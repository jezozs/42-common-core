/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 10:04:00 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/25 16:00:58 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	p_error(char *str)
{
	while (*str)
		write(2, str++, 1);
}

long	cs_atoi(char *str)
{
	unsigned long	result;
	int				i;
	int				signal;

	i = 0;
	result = 0;
	signal = 1;
	if (!str)
		return (-1);
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i++] == '-')
			signal *= -1;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + str[i++] - 48;
		if (result > 9223372036854775807 && signal == 1)
			return (-1);
		else if (result - 1 > 9223372036854775807 && signal == -1)
			return (-1);
	}
	return ((long)(result * signal));
}

int	check_char(char *str)
{
	if (!((*str >= '0' && *str <= '9') || *str == '+' || *str == '-'))
		return (1);
	str++;
	if ((*(str - 1) == '+' || *(str - 1) == '-') && !*str)
		return (1);
	while (*str)
	{
		if (!(*str >= '0' && *str <= '9'))
			return (1);
		str++;
	}
	return (0);
}

int	check_syntax(char **av)
{
	while (*av)
	{
		if (cs_atoi(*av) < 0)
			return (1);
		if (check_char(*(av++)))
			return (1);
	}
	return (0);
}
