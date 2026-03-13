/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 02:34:31 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/25 15:01:24 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <sys/time.h>
# include <pthread.h>
# include <string.h>

typedef struct t_philos
{
	long			philo;
	long			time_to_die;
	long			time_to_eat;
	long			time_to_sleep;
	long			nm_times_must_eat;
	long			eating_times;
	long long		last_meal;
	pthread_mutex_t	*right_fork;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*is_dead;
	pthread_mutex_t	*eat_lock;
	pthread_mutex_t	*write_lock;
	int				dead;
	int				*dead_ph;
	long long		time_stamp;
}	t_philos;

typedef struct s_garbage_collecter
{
	void						*address;
	struct s_garbage_collecter	*next;
}	t_garbage;

typedef struct t_params
{
	t_philos		**philos;
	pthread_mutex_t	**mutexes;
	pthread_t		*threads;
	pthread_mutex_t	*is_dead;
	pthread_mutex_t	*eat_lock;
	pthread_mutex_t	*write_lock;
	int				*dead_ph;
	int				num_of_philos;
	t_garbage		*garbage;
	int				nm_times_must_eat;
}	t_params;

long long	get_time_stamp(void);
void		*add_to_garbage(t_garbage **garbage, void *new);
void		clear_garbage(t_garbage *garbage);
void		clear_all(t_params *params);
void		p_error(char *str);
long		cs_atoi(char *str);
int			check_char(char *str);
int			check_syntax(char **av);
void		*set_philos(char **av, t_params *params);
int			check_is_dead(pthread_mutex_t *mutex, int *dead_ph);
void		print_lock(char *str, t_philos *philo);
int			check_last_time_eat(pthread_mutex_t *mutex, t_philos *philo);
int			eating(t_philos *philo);
int			sleeping(t_philos *philo);
int			ft_strcmp(char *s1, char *s2);

#endif