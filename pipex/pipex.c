/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/15 21:21:30 by mel-ward          #+#    #+#             */
/*   Updated: 2024/04/05 15:42:03 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	*get_env(char **env)
{
	if (env)
	{
		while (*env)
		{
			if (ft_strnstr(*env, "PATH=", 5))
				return (ft_strchr(*env, '=') + 1);
			env++;
		}
	}
	return (NULL);
}

char	*get_the_path(char *av, char *arg)
{
	char	**strs;
	char	*temp;
	char	**clear;

	if (!av)
		return (NULL);
	strs = ft_split(av, ':');
	clear = strs;
	if (ft_strchr(arg, '/'))
	{
		if (!access(arg, X_OK))
			return (free_args(clear), arg);
		return (free_args(clear), NULL);
	}
	arg = ft_strjoin("/", arg);
	while (*strs)
	{
		temp = ft_strjoin(*strs, arg);
		if (!access(temp, X_OK))
			return (free(arg), free_args(clear), temp);
		free(temp);
		strs++;
	}
	return (free(arg), free_args(clear), NULL);
}

int	first(int *fd, char **av, char **env)
{
	int		in;
	char	**args;
	char	*path;

	if (!*env)
		exit(1);
	if (is_empty(av[2]))
		return (command_not_found(av[2]), 1);
	close(fd[0]);
	in = get_infile(av[1]);
	dup2(in, 0);
	close(in);
	dup2(fd[1], 1);
	close(fd[1]);
	args = ft_split(av[2], ' ');
	path = get_the_path(get_env(env), args[0]);
	if (!path)
		return (command_not_found(args[0]), free_args(args), 1);
	if (execve(path, args, env) == -1)
		perror("Error");
	return (free(path), free_args(args), 1);
}

int	last(int *fd, char **av, char **env)
{
	int		out;
	char	**args;
	char	*path;

	if (is_empty(av[3]))
		return (command_not_found(av[3]), 1);
	close(fd[1]);
	out = get_outfile(av[4]);
	dup2(out, 1);
	dup2(fd[0], 0);
	close(out);
	close(fd[0]);
	args = ft_split(av[3], ' ');
	path = get_the_path(get_env(env), args[0]);
	if (!path)
		return (command_not_found(args[0]), free_args(args), 1);
	if (execve(path, args, env) == -1)
		perror("Error");
	return (free(path), free_args(args), 1);
}

int	main(int ac, char **av, char **env)
{
	int	first_pid;
	int	last_pid;
	int	fd[2];

	if (!env || !*env)
		return (ft_putstr_fd("Invalid Environment\n", 2), exit(1), 1);
	if (ac != 5)
		return (ft_putstr_fd(strerror(EINVAL), 2), 1);
	if (pipe(fd) == -1)
		return (perror("Error"), 1);
	first_pid = fork();
	if (first_pid == -1)
		return (perror("Error"), 1);
	if (!first_pid)
		first(fd, av, env);
	else
	{
		last_pid = fork();
		if (last_pid == -1)
			return (perror("Error"), 1);
		if (!last_pid)
			last(fd, av, env);
	}
	return (close(fd[0]), close(fd[1]), wait(NULL), wait(NULL), 0);
}
