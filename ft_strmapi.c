/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:26:37 by sohail            #+#    #+#             */
/*   Updated: 2026/12/16 21:33:15 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

void	ft_bzero(char *s, size_t size)
{
	if (!s)
		return ;
	while (size > 0)
	{
		*s = '\0';
		size--;
		s++;
	}
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int				len;
	unsigned int	i;
	char			*map;
	char			*ptr;

	i = 0;
	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	len++;
	map = malloc(sizeof(char) * len);
	if (!map)
		return (NULL);
	ptr = map;
	ft_bzero(map, len);
	while (*s)
	{
		*map = f(i, *s);
		i++;
		map++;
		s++;
	}
	return (ptr);
}
