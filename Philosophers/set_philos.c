/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_philos.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 10:13:13 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/25 10:39:48 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

long long	get_time_stamp(void)
{
	struct timeval	tv;
	long long		total;

	gettimeofday(&tv, NULL);
	total = tv.tv_sec * 1000 + tv.tv_usec / 1000;
	return (total);
}

t_philos
	*get_philos(char **av, long long time_stamp, int index)
{
	t_philos	*philo;

	philo = malloc(sizeof(t_philos));
	if (!philo)
		return (NULL);
	memset(philo, 0, sizeof(t_philos));
	philo->philo = index;
	philo -> time_to_die = cs_atoi(av[2]);
	philo -> time_to_eat = cs_atoi(av[3]);
	philo -> time_to_sleep = cs_atoi(av[4]);
	philo -> last_meal = time_stamp;
	philo -> time_stamp = time_stamp;
	philo -> dead = 0;
	philo -> nm_times_must_eat = cs_atoi(av[5]);
	return (philo);
}

void	*set_philos_locks(t_params *pr, char **av, long long time_s)
{
	int	i;

	i = 0;
	while (i < pr -> num_of_philos)
	{
		pr -> philos[i] = get_philos(av, time_s, i);
		if (!add_to_garbage(&pr->garbage, pr->philos[i]))
			return (NULL);
		pr->philos[i]->write_lock = pr->write_lock;
		pr->philos[i]->dead_ph = pr->dead_ph;
		pr->philos[i]->is_dead = pr->is_dead;
		pr->philos[i]->eat_lock = pr->eat_lock;
		if (i)
		{
			pr->philos[i]->right_fork = pr-> mutexes[i - 1];
			pr->philos[i]->left_fork = pr-> mutexes[i];
		}
		else
		{
			pr->philos[i]->right_fork = pr->mutexes[pr->num_of_philos - 1];
			pr->philos[i]->left_fork = pr->mutexes[i];
		}
		i++;
	}
	return ((void *)1);
}

void	*locate_locks(t_params *params)
{
	params -> dead_ph = malloc(sizeof(int));
	if (!add_to_garbage(&params->garbage, params->dead_ph))
		return (NULL);
	*params -> dead_ph = 0;
	params -> is_dead = malloc(sizeof(pthread_mutex_t));
	if (!add_to_garbage(&params->garbage, params->is_dead))
		return (NULL);
	pthread_mutex_init(params->is_dead, NULL);
	params -> eat_lock = malloc(sizeof(pthread_mutex_t));
	if (!add_to_garbage(&params->garbage, params->eat_lock))
		return (NULL);
	pthread_mutex_init(params->eat_lock, NULL);
	params -> write_lock = malloc(sizeof(pthread_mutex_t));
	if (!add_to_garbage(&params->garbage, params->write_lock))
		return (NULL);
	pthread_mutex_init(params-> write_lock, NULL);
	return ((void *)1);
}

void	*set_philos(char **av, t_params *params)
{
	int			i;

	i = 0;
	memset(params, 0, sizeof(t_params));
	params -> num_of_philos = cs_atoi(av[1]);
	params -> nm_times_must_eat = cs_atoi(av[5]);
	params -> philos = malloc(sizeof(t_philos *) * params -> num_of_philos);
	if (!add_to_garbage(&params->garbage, params->philos))
		return (NULL);
	params -> mutexes = malloc
		(sizeof(pthread_mutex_t *) * params -> num_of_philos);
	if (!add_to_garbage(&params->garbage, params->mutexes))
		return (NULL);
	while (i < params -> num_of_philos)
	{
		(params-> mutexes)[i] = malloc(sizeof(pthread_mutex_t));
		if (!add_to_garbage(&params->garbage, params->mutexes[i]))
			return (NULL);
		pthread_mutex_init(params->mutexes[i++], NULL);
	}
	if (!locate_locks(params))
		return (NULL);
	if (!set_philos_locks(params, av, get_time_stamp()))
		return (NULL);
	return ((void *)1);
}
