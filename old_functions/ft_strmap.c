/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:34:34 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 19:01:53 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_strlen(char *str)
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

char	*ft_strmap(char const *s, char (*f)(char))
{
	int		len;
	char	*map;
	char	*str;

	if (!s || !f)
		return (NULL);
	len = ft_strlen((char *)s);
	map = malloc(sizeof(char) * len + 1);
	if (!map)
		return (NULL);
	ft_bzero(map, len + 1);
	str = map;
	while (*s)
	{
		*map = f(*s);
		map++;
		s++;
	}
	return (str);
}
