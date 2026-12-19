/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:34:52 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:52:59 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strnew(size_t size)
{
	char	*s;
	char	*str;

	size++;
	s = malloc(sizeof(char) * size);
	if (!s)
		return (NULL);
	str = s;
	while (size > 0)
	{
		*s = '\0';
		s++;
		size--;
	}
	return (str);
}
