/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_it_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ward <mel-ward@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/01 11:03:27 by mel-ward          #+#    #+#             */
/*   Updated: 2024/03/03 09:32:37 by mel-ward         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	asg_ima(t_node *map, void *mlx, t_icons *img, int n)
{
	int	p;

	p = 64;
	img->wall = mlx_xpm_file_to_image(mlx, "./textures/1.xpm", &p, &p);
	img->background = mlx_xpm_file_to_image(mlx,
			"./textures/background.xpm", &p, &p);
	img->enemy = mlx_xpm_file_to_image(mlx, "./textures/g.xpm", &p, &p);
	img->collect = mlx_xpm_file_to_image(mlx, "./textures/c.xpm", &p, &p);
	if (!check_char(map, 'C'))
		img -> exit = mlx_xpm_file_to_image(mlx,
				"./textures/exit-open.xpm", &p, &p);
	else
		img -> exit = mlx_xpm_file_to_image(mlx,
				"./textures/exit-close.xpm", &p, &p);
	if (n == 1)
		img->dir = mlx_xpm_file_to_image(mlx, "./textures/up.xpm", &p, &p);
	if (n == 2)
		img->dir = mlx_xpm_file_to_image(mlx, "./textures/down.xpm", &p, &p);
	if (n == 3)
		img->dir = mlx_xpm_file_to_image(mlx, "./textures/left.xpm", &p, &p);
	if (n == 4)
		img->dir = mlx_xpm_file_to_image(mlx, "./textures/right.xpm", &p, &p);
	return (1);
}

void	turn_to_screen(t_info all, int x, int y, char c)
{
	mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->background, x, y);
	if (c == '1')
		mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->wall, x, y);
	if (c == 'P')
		mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->dir, x, y);
	if (c == 'E')
		mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->exit, x, y);
	if (c == 'C')
		mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->collect, x, y);
	if (c == 'G')
		mlx_put_image_to_window(all.mlx, all.mlx_win, all.img->enemy, x, y);
}

void	put_imgs(t_icons *img, t_node *map, void *mlx, void *mlx_win)
{
	int		i;
	int		x;
	int		y;
	t_info	all;

	y = 0;
	while (map)
	{
		i = 0;
		x = 0;
		while (((char *)map->content)[i])
		{
			all.mlx_win = mlx_win;
			all.mlx = mlx;
			all.img = img;
			turn_to_screen(all, x, y, ((char *)map->content)[i]);
			i ++;
			x += 64;
		}
		y += 64;
		map = map->next;
	}
}

int	put_pixels(t_node *map, void *mlx, void *mlx_win, int n)
{
	int		pixel;
	t_icons	img;

	pixel = 64;
	asg_ima(map, mlx, &img, n);
	if (!img.dir || !img.collect || !img.exit || !img.background || !img.wall)
		return (ft_printf("ERROR WITH TEXTURES\n"), exit(1), 0);
	put_imgs(&img, map, mlx, mlx_win);
	return (1);
}

int	move_it(t_info *all, int x, int y, int n)
{
	static int	pos;

	if (pos != n)
	{
		if (!put_pixels(all->map, all->mlx, all->mlx_win, n))
			exit(1);
		pos = n;
		return (0);
	}
	else
	{
		put_char_map(all->map, all->position->x, all->position->y, '0');
		put_char_map(all->map, x, y, 'P');
		all->position->y = y;
		all->position->x = x;
		put_pixels(all->map, all->mlx, all->mlx_win, n);
	}
	return (1);
}
