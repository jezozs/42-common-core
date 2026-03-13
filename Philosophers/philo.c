/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 02:12:58 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/29 17:45:08 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	*around_the_table(void *point)
{
	t_philos	*philo;

	philo = (t_philos *)point;
	if ((philo->philo + 1) % 2 == 0 && philo->nm_times_must_eat)
		sleeping(philo);
	while (!check_is_dead(philo->is_dead, philo->dead_ph)
		&& check_last_time_eat(philo->eat_lock, philo)
		&& philo->nm_times_must_eat)
	{
		print_lock("is thinking", philo);
		pthread_mutex_lock(philo->right_fork);
		if (check_is_dead(philo->is_dead, philo->dead_ph))
			return (pthread_mutex_unlock(philo->left_fork), NULL);
		print_lock("has taken a fork", philo);
		if (philo->left_fork == philo->right_fork)
			return (pthread_mutex_unlock(philo->left_fork), NULL);
		pthread_mutex_lock(philo->left_fork);
		if (check_is_dead(philo->is_dead, philo->dead_ph))
			return (pthread_mutex_unlock(philo->left_fork),
				pthread_mutex_unlock(philo->right_fork), NULL);
		if (!eating(philo) || !sleeping(philo))
			return (NULL);
	}
	return (NULL);
}

void	*set_dead_ph(t_params *pr, int i)
{
	pthread_mutex_lock(pr -> is_dead);
	if (!pr->philos[i]->nm_times_must_eat)
		return (pthread_mutex_unlock(pr -> is_dead),
			pthread_mutex_unlock(pr->eat_lock), NULL);
	pthread_mutex_unlock(pr -> is_dead);
	pthread_mutex_lock(pr->is_dead);
	*(pr -> dead_ph) = 1;
	pthread_mutex_unlock(pr->is_dead);
	pthread_mutex_unlock(pr->eat_lock);
	return ((void *)1);
}

void	*watcher(void *point)
{
	t_params	*pr;
	int			i;

	pr = (t_params *)point;
	if (!pr->num_of_philos || !pr->nm_times_must_eat)
		return (NULL);
	while (1)
	{
		i = -1;
		while (++i < pr -> num_of_philos)
		{
			pthread_mutex_lock(pr->eat_lock);
			if (get_time_stamp() - pr->philos[i]
				->last_meal >= pr->philos[i]->time_to_die)
			{
				if (!set_dead_ph(pr, i))
					return (NULL);
				return (print_lock("died", pr -> philos[i]), NULL);
			}
			pthread_mutex_unlock(pr->eat_lock);
		}
	}
	return (NULL);
}

void	join_threads(t_params *params, pthread_t th_watcher)
{
	int	i;

	i = 0;
	while (i < params->num_of_philos)
		pthread_join(params->threads[i++], NULL);
	pthread_join(th_watcher, NULL);
}

int	main(int ac, char **av)
{
	t_params	params;
	pthread_t	th_watcher;
	int			i;

	if (!(ac == 5 || ac == 6) || check_syntax(av + 1))
		return (p_error("Error: invalid argument\n"), 1);
	if (!set_philos(av, &params))
		return (p_error("Error: Cant allocate\n"), 1);
	i = 0;
	params.threads = malloc(sizeof(pthread_t) * (params.num_of_philos));
	if (!add_to_garbage(&(params.garbage), params.threads))
		return (p_error("Error: Cant allocate\n"), 1);
	while (i < params.num_of_philos)
	{
		params.philos[i]->last_meal = get_time_stamp();
		if (pthread_create(&params.threads[i],
				NULL, around_the_table, params.philos[i]))
			return (clear_garbage(params.garbage),
				p_error("cant create thread\n"), 1);
		i++;
	}
	pthread_create(&th_watcher, NULL, watcher, &params);
	join_threads(&params, th_watcher);
	return (clear_all(&params), 0);
}
