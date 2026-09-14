/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comob2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eycakmak <eycakmak@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 17:20:57 by eycakmak          #+#    #+#             */
/*   Updated: 2026/09/01 19:41:04 by eycakmak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

void	ft_print_comb2(void)
{
	int		fd;
	int		sd;

	fd = 0;
	while (fd <= 98)
	{
		sd = fd + 1;
		while (sd <= 99)
		{
			ft_putchar (fd / 10 + 48);
			ft_putchar (fd % 10 + 48);
			ft_putchar (' ');
			ft_putchar (sd / 10 + 48);
			ft_putchar (sd % 10 + 48);
			if (!(fd == 98 && sd == 99))
			{
				write(1, ", ", 2);
			}
			sd++;
		}
		fd++;
	}
}
