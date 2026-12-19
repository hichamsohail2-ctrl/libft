/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memccpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:33:39 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:58:50 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memccpy(void *dest, void *src, int c, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;
	size_t			i;

	d = dest;
	s = src;
	i = 0;
	if (d == NULL || s == NULL)
		return (NULL);
	while (i < n)
	{
		d[i] = s[i];
		if (s[i] == c)
		{
			return ((void *)&d[i + 1]);
		}
		i++;
	}
	return (NULL);
}
