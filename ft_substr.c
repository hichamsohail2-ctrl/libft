/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:44:42 by sohail            #+#    #+#             */
/*   Updated: 2026/12/18 23:30:47 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	*ft_coup1(size_t len2, size_t start, const char *s)
{
	char	*str;
	size_t	i;

	i = 0;
	len2 -= start;
	str = malloc(len2 + 1);
	if (!str)
		return (NULL);
	while (i < len2)
	{
		str[i] = s[start];
		i++;
		start++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_coup2(const char *s, size_t start, size_t len)
{
	char	*str;
	size_t	i;

	i = 0;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[start];
		i++;
		start++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	len2;

	if (!s)
		return (NULL);
	len2 = ft_strlen(s);
	if (start >= len2)
	{
		str = malloc(1);
		if (!str)
			return (NULL);
		*str = '\0';
		return (str);
	}
	if (len > len2 - start)
	{
		str = ft_coup1(len2, start, s);
		return (str);
	}
	str = ft_coup2(s, start, len);
	return (str);
}
