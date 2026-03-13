/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/30 13:36:45 by mel-ward          #+#    #+#             */
/*   Updated: 2023/11/08 16:20:00 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	unsigned long long	result;
	int					i;
	int					signal;
	int					ret;

	i = 0;
	result = 0;
	signal = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
		if (str[i++] == '-')
			signal *= -1; 
	while (ft_isdigit(str[i]))
	{
		result = result * 10 + str[i++] - 48;
		if ((result >= 9223372036854775807) && signal == -1)
			return (0);
		else if ((result >= 9223372036854775807) && signal == 1)
			return (-1);
	}
	ret = result;
	return (ret * signal);
}
