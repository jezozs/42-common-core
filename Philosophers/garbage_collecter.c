/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   garbage_collecter.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 09:12:08 by mel-ward          #+#    #+#             */
/*   Updated: 2024/07/25 16:00:43 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	clear_garbage(t_garbage *garbage)
{
	t_garbage	*temp;

	while (garbage)
	{
		free(garbage->address);
		temp = garbage;
		garbage = garbage -> next;
		free(temp);
	}
}

void	*add_to_garbage(t_garbage **garbage, void *new)
{
	t_garbage	*new_gar;
	t_garbage	*temp;

	if (!new)
		return (clear_garbage(*garbage), NULL);
	new_gar = malloc(sizeof(t_garbage));
	if (!new_gar)
		return (clear_garbage(*garbage), NULL);
	new_gar ->address = new;
	new_gar -> next = NULL;
	temp = *garbage;
	if (!*garbage)
		*garbage = new_gar;
	else
	{
		while (temp->next)
			temp = temp -> next;
		temp -> next = new_gar;
	}
	return (new_gar);
}

void	clear_all(t_params *params)
{
	int	i;

	i = 0;
	while (i < params -> num_of_philos)
		pthread_mutex_destroy(params->mutexes[i++]);
	pthread_mutex_destroy(params->is_dead);
	pthread_mutex_destroy(params->eat_lock);
	pthread_mutex_destroy(params->write_lock);
	clear_garbage(params->garbage);
}
