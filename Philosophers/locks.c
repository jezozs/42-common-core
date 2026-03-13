/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   locks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 10:19:17 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/25 14:16:28 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	check_is_dead(pthread_mutex_t *mutex, int *dead_ph)
{
	pthread_mutex_lock(mutex);
	if (*dead_ph == 1)
		return (pthread_mutex_unlock(mutex), 1);
	pthread_mutex_unlock(mutex);
	return (0);
}

void	print_lock(char *str, t_philos *philo)
{
	pthread_mutex_lock(philo->write_lock);
	if (!ft_strcmp("died", str)
		|| !check_is_dead(philo->is_dead, philo->dead_ph))
	{
		printf("%lld %ld %s\n", get_time_stamp()
			- philo->time_stamp, philo ->philo + 1, str);
	}
	pthread_mutex_unlock(philo->write_lock);
}

int	check_last_time_eat(pthread_mutex_t *mutex, t_philos *philo)
{
	pthread_mutex_lock(mutex);
	if (get_time_stamp() - philo->last_meal >= philo->time_to_die)
		return (pthread_mutex_unlock(mutex), 0);
	pthread_mutex_unlock(mutex);
	return (1);
}

int	eating(t_philos *philo)
{
	long long	start_eating;

	start_eating = get_time_stamp();
	print_lock("has taken a fork", philo);
	print_lock("is eating", philo);
	if (!philo->nm_times_must_eat--)
	{
		pthread_mutex_unlock(philo->left_fork);
		pthread_mutex_unlock(philo->right_fork);
		return (0);
	}
	while (get_time_stamp() - start_eating < philo -> time_to_eat)
	{
		if (check_is_dead(philo->is_dead, philo->dead_ph))
		{
			pthread_mutex_unlock(philo->left_fork);
			pthread_mutex_unlock(philo->right_fork);
			return (0);
		}
		usleep(10);
	}
	return (1);
}

int	sleeping(t_philos *philo)
{
	long long	start_sleeping;

	pthread_mutex_lock(philo->eat_lock);
	philo->last_meal = get_time_stamp();
	pthread_mutex_unlock(philo->eat_lock);
	pthread_mutex_unlock(philo->left_fork);
	pthread_mutex_unlock(philo->right_fork);
	start_sleeping = get_time_stamp();
	print_lock("is sleeping", philo);
	while (get_time_stamp() - start_sleeping < philo->time_to_sleep)
	{
		if (check_is_dead(philo->is_dead, philo->dead_ph))
			return (0);
		usleep(10);
	}
	return (1);
}
