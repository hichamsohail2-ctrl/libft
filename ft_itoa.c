/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:56:29 by sohail            #+#    #+#             */
/*   Updated: 2026/12/16 23:52:07 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static	size_t	ft_strlen(int n)
{
	size_t	len;

	len = 0;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

void	ft_bzero(char *str, size_t size)
{
	if (!str)
		return ;
	while (size > 0)
	{
		*str = '\0';
		str++;
		size--;
	}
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

char	*ft_it(char *str, long div, long nb, int i)
{
	if (!str)
		return (NULL);
	while (div > 0)
	{
		str[i] = (nb / div) + '0';
		nb = nb % div;
		div = div / 10;
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		i;
	long	div;
	size_t	len;

	len = ft_strlen(n);
	nb = n;
	if (nb <= 0)
		len++;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	ft_bzero(str, len + 1);
	i = 0;
	if (nb < 0)
	{
		str[i] = '-';
		i++;
		nb = -nb;
	}
	div = ft_div(nb);
	return (ft_it(str, div, nb, i));
}
