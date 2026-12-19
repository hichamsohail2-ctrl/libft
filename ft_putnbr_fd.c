/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:54:26 by sohail            #+#    #+#             */
/*   Updated: 2026/12/16 20:56:34 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

long	ft_div(long nb)
{
	long	div;

	div = 1;
	while ((nb / div) >= 10)
	{
		div *= 10;
	}
	return (div);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	long	div;

	nb = n;
	if (fd < 0)
		return ;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	}
	div = ft_div(nb);
	while (div > 0)
	{
		ft_putchar_fd((nb / div) + '0', fd);
		nb = nb % div;
		div = div / 10;
	}
}
