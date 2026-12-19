/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:40:50 by sohail            #+#    #+#             */
/*   Updated: 2026/12/18 22:53:38 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_isone(char *s)
{
	int	i;

	i = 0;
	s = malloc(1);
	if (!s)
		return (NULL);
	s[i] = '\0';
	return (s);
}

int	ft_check(char c, const char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_malloc(size_t start, size_t end, const char *s1)
{
	char	*s;
	int		i;

	s = NULL;
	if (start > end)
	{
		s = ft_isone(s);
		return (s);
	}
	s = malloc((end - start) + 2);
	if (!s)
		return (NULL);
	i = 0;
	while (start <= end)
	{
		s[i] = s1[start];
		i++;
		start++;
	}
	s[i] = '\0';
	return (s);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	size_t		start;
	size_t		end;
	char		*s;

	s = NULL;
	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1);
	if (end == 0)
	{
		s = ft_isone(s);
		return (s);
	}
	start = 0;
	while (s1[start] && ft_check(s1[start], set) != 0)
		start++;
	end -= 1;
	while (end > 0 && ft_check(s1[end], set) != 0)
		end--;
	s = ft_malloc(start, end, s1);
	return (s);
}
