/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memalloc.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:33:36 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:57:34 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memalloc(size_t size)
{
	char	*str;
	char	*ptr;

	str = malloc(sizeof(char) * size);
	if (!str)
		return (NULL);
	ptr = str;
	while (size > 0)
	{
		*str = '\0';
		str++;
		size--;
	}
	return (ptr);
}
