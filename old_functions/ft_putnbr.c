/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:33:56 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:42:46 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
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

void	ft_putnbr(int n)
{
	long	nb;
	long	div;

	nb = n;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	div = ft_div(nb);
	while (div > 0)
	{
		ft_putchar((nb / div) + '0');
		nb = nb % div;
		div = div / 10;
	}
}
