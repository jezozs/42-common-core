/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 13:06:03 by mel-ward          #+#    #+#             */
/*   Updated: 2024/04/04 20:56:00 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	command_not_found(char *str)
{
	ft_putstr_fd("command not found: ", 2);
	ft_putstr_fd(str, 2);
	ft_putchar_fd('\n', 2);
}

int	is_empty(char *str)
{
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (!*str)
		return (1);
	return (0);
}

int	get_infile(char *infile)
{
	int	fd;

	if (access(infile, R_OK) == -1)
	{
		perror(infile);
		exit(1);
	}
	fd = open(infile, O_RDONLY);
	if (fd == -1)
	{
		perror(infile);
		exit(1);
	}
	return (fd);
}

int	get_outfile(char *outfile)
{
	int	fd;

	if (access(outfile, F_OK) == -1)
	{
		fd = open(outfile, O_CREAT | O_WRONLY, 0644);
		if (fd == -1)
		{
			perror(outfile);
			exit(1);
		}
		return (fd);
	}
	fd = open(outfile, O_WRONLY | O_TRUNC);
	if (fd == -1)
	{
		perror(outfile);
		exit(1);
	}
	return (fd);
}

void	free_args(char **args)
{
	int	i;	

	i = 0;
	while (args[i])
		free(args[i++]);
	free(args);
}
